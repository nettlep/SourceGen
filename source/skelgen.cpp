// --------------------------------------------------------------------------------------------------------------------------------
//      _         _                                       
//     | |       | |                                      
//  ___| | __ ___| | __ _  ___ _ __       ___ _ __  _ __  
// / __| |/ // _ \ |/ _` |/ _ \ '_ \     / __| '_ \| '_ \ 
// \__ \   <|  __/ | (_| |  __/ | | | _ | (__| |_) | |_) |
// |___/_|\_\\___|_|\__, |\___|_| |_|(_) \___| .__/| .__/ 
//                   __/ |                   | |   | |    
//                  |___/                    |_|   |_|    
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

#include "skelgen.h"

// --------------------------------------------------------------------------------------------------------------------------------

CSkelGenApp	theApp;

// --------------------------------------------------------------------------------------------------------------------------------

BEGIN_MESSAGE_MAP(CSkelGenApp, CWinApp)
	//{{AFX_MSG_MAP(CSkelGenApp)
	//}}AFX_MSG
	ON_COMMAND(ID_HELP, CWinApp::OnHelp)
END_MESSAGE_MAP()

// --------------------------------------------------------------------------------------------------------------------------------

	CSkelGenApp::CSkelGenApp()
{
}

// --------------------------------------------------------------------------------------------------------------------------------

BOOL	CSkelGenApp::InitInstance()
{
	Enable3dControlsStatic();	// Call this when linking to MFC statically

	SetRegistryKey("Nettle");

	CSkelGenDlg dlg;
	dlg.DoModal();

	return FALSE;
}

// --------------------------------------------------------------------------------------------------------------------------------
// skelgen.cpp - End of file
// --------------------------------------------------------------------------------------------------------------------------------
