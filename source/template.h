// --------------------------------------------------------------------------------------------------------------------------------
//  _                        _       _            _     
// | |                      | |     | |          | |    
// | |_  ___ _ __ ___  _ __ | | __ _| |_  ___    | |__  
// | __|/ _ \ '_ ` _ \| '_ \| |/ _` | __|/ _ \   | '_ \ 
// | |_|  __/ | | | | | |_) | | (_| | |_|  __/ _ | | | |
//  \__|\___|_| |_| |_| .__/|_|\__,_|\__|\___|(_)|_| |_|
//                    | |                               
//                    |_|                               
// Automatic macro replacement of macros within files
//
// Best viewed with 8-character tabs and (at least) 132 columns
//
// ---------------------------------------------------------------------------------------------------------------------------------
//
// Restrictions & freedoms pertaining to usage and redistribution of this software:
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

#ifndef	_H_TEMPLATE
#define _H_TEMPLATE

// --------------------------------------------------------------------------------------------------------------------------------

class	Template : public Mapper
{
public:
	// Construction/Destruction
	
				Template(LCache &page, const int kerning);
virtual				~Template();

	// Implementation

virtual		void		addMacro(const string &macro, const string &expansion);
virtual		string		expandTemplateFile(const string &filename);
	
	// Accessors

private:
		LCache		&_lcache;
		int		_kerning;
};

#endif // _H_TEMPLATE
// --------------------------------------------------------------------------------------------------------------------------------
// template.h - End of file
// --------------------------------------------------------------------------------------------------------------------------------
