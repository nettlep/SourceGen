// --------------------------------------------------------------------------------------------------------------------------------
//  _                 _              _     
// | |               | |            | |    
// | | ___  __ _  ___| |__   ___    | |__  
// | |/ __|/ _` |/ __| '_ \ / _ \   | '_ \ 
// | | (__| (_| | (__| | | |  __/ _ | | | |
// |_|\___|\__,_|\___|_| |_|\___|(_)|_| |_|
//                                         
//                                         
// Line cache utilitarian class
//
// Best viewed with 8-character tabs and (at least) 132 columns
//
// ---------------------------------------------------------------------------------------------------------------------------------
//
// Originally released under a custom license.
// This historical re-release is provided under the MIT License.
// See the LICENSE file in the repo root for details.
//
// https://github.com/nettlep
//
// --------------------------------------------------------------------------------------------------------------------------------
// Originally created on 10/23/2000 by Paul Nettle (midnight@FluidStudios.com)
//
// Copyright 2000, Fluid Studios, Inc., all rights reserved.
// --------------------------------------------------------------------------------------------------------------------------------

#ifndef	_H_LCACHE
#define _H_LCACHE

// --------------------------------------------------------------------------------------------------------------------------------

class	LCache
{
public:
				LCache() {reset();}
virtual				~LCache() {}
virtual		void		operator+=(const string &s) {_lines.push_back(s + "\n");}
virtual		void		reset() {_lines.clear();}
virtual		void		write(FILE *fp)
				{
					StringList::iterator    pos;
					for (pos = _lines.begin(); pos != _lines.end(); ++pos)
					{
						fprintf(fp, "%s", pos->c_str());
					}
				}

private:
		StringList	_lines;
};

#endif // _H_LCACHE
// --------------------------------------------------------------------------------------------------------------------------------
// lcache.h - End of file
// --------------------------------------------------------------------------------------------------------------------------------
