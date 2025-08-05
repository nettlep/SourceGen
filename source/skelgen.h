// --------------------------------------------------------------------------------------------------------------------------------
//      _         _                      _     
//     | |       | |                    | |    
//  ___| | __ ___| | __ _  ___ _ __     | |__  
// / __| |/ // _ \ |/ _` |/ _ \ '_ \    | '_ \ 
// \__ \   <|  __/ | (_| |  __/ | | | _ | | | |
// |___/_|\_\\___|_|\__, |\___|_| |_|(_)|_| |_|
//                   __/ |                     
//                  |___/                      
// Primary SkelGen application class (Windows version)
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

#ifndef	_H_SKELGEN
#define	_H_SKELGEN

#include "common.h"

// --------------------------------------------------------------------------------------------------------------------------------
#ifdef _MSC_VER
class	CSkelGenApp : public CWinApp
{
public:
			CSkelGenApp();

	//{{AFX_VIRTUAL(CSkelGenApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

	//{{AFX_MSG(CSkelGenApp)
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

extern	CSkelGenApp	theApp;

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.
#endif // _MSC_VER

#endif // _H_SKELGEN
// --------------------------------------------------------------------------------------------------------------------------------
// SkelGen.h - End of file
// --------------------------------------------------------------------------------------------------------------------------------

