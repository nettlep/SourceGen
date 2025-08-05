// --------------------------------------------------------------------------------------------------------------------------------
//                                            _     
//                                           | |    
//  _ __ ___   __ _ _ __  _ __   ___ _ __    | |__  
// | '_ ` _ \ / _` | '_ \| '_ \ / _ \ '__|   | '_ \ 
// | | | | | | (_| | |_) | |_) |  __/ |    _ | | | |
// |_| |_| |_|\__,_| .__/| .__/ \___|_|   (_)|_| |_|
//                 | |   | |                        
//                 |_|   |_|                        
// A simple STL map of string pairs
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

#ifndef	_H_MAPPER
#define _H_MAPPER

// --------------------------------------------------------------------------------------------------------------------------------

class	Template;

// --------------------------------------------------------------------------------------------------------------------------------

class	Mapper
{
public:
	// Construction/Destruction
	
				Mapper();
virtual				~Mapper();

	// Implementation

virtual		bool		exist(const string &title) const;
virtual	const	string		&getString(const string &title) const;
virtual	const	int		getInteger(const string &title) const;
virtual	const	float		getFloat(const string &title) const;
virtual 	void		addMacros(Template &t, const string &prefix);
inline		string		&operator[](string &s) {return _data[s];}

	// Accessors

inline		MapperMap	&data() {return _data;}

protected:
		MapperMap	_data;
};

#endif // _H_MAPPER
// --------------------------------------------------------------------------------------------------------------------------------
// mapper.h - End of file
// --------------------------------------------------------------------------------------------------------------------------------
