/*****************************************************************************
** $Source: /cygdrive/d/Private/_SVNROOT/bluemsx/blueMSX/Src/Memory/sramLoader.h,v $
**
** $Revision: 1.6 $
**
** $Date: 2008-03-30 18:38:44 $
**
** More info: http://www.bluemsx.com
**
** Copyright (C) 2003-2006 Daniel Vik
**
** This program is free software; you can redistribute it and/or modify
** it under the terms of the GNU General Public License as published by
** the Free Software Foundation; either version 2 of the License, or
** (at your option) any later version.
** 
** This program is distributed in the hope that it will be useful,
** but WITHOUT ANY WARRANTY; without even the implied warranty of
** MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
** GNU General Public License for more details.
**
** You should have received a copy of the GNU General Public License
** along with this program; if not, write to the Free Software
** Foundation, Inc., 675 Mass Ave, Cambridge, MA 02139, USA.
**
******************************************************************************
*/
#ifndef SRAM_LOADER_H
#define SRAM_LOADER_H
 
#include "MsxTypes.h"

const char* sramCreateFilename(const char* romFilename);
const char* sramCreateFilenameWithSuffix(const char* romFilename, char* suffix, char* ext);
void sramLoad(const char* filename, UInt8* sram, int length, void* header, int headerLength);
void sramSave(const char* filename, UInt8* sram, int length, void* header, int headerLength);

// The memory a cartridge keeps, for as long as the cartridge is in: a frontend
// that keeps a game's save itself reads and writes it there. sramLoad() notes
// the memory it fills, under the name of its file, and sramSave(), which a
// cartridge calls as it is taken out, forgets it. sramSetKept() says that
// another part of the cartridge is the one to keep.
void   sramSetKept(const char* filename, UInt8* sram, int length);
UInt8* sramGetKept(const char* filename, int* length);

#endif
