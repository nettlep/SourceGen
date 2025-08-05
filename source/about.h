// --------------------------------------------------------------------------------------------------------------------------------
//        _                 _       _     
//       | |               | |     | |    
//   __ _| |__   ___  _   _| |_    | |__  
//  / _` | '_ \ / _ \| | | | __|   | '_ \ 
// | (_| | |_) | (_) | |_| | |_  _ | | | |
//  \__,_|_.__/ \___/ \__,_|\__|(_)|_| |_|
//                                        
//                                        
// SkelGen about box (Windows version)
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

#ifndef	_H_ABOUT
#define _H_ABOUT

// --------------------------------------------------------------------------------------------------------------------------------

class	About : public CDialog
{
public:
				About(CWnd* pParent = NULL);

	//{{AFX_DATA(About)
	enum { IDD = IDD_ABOUT_DIALOG };
	//}}AFX_DATA

	//{{AFX_VIRTUAL(About)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);
	//}}AFX_VIRTUAL

protected:
	//{{AFX_MSG(About)
	afx_msg void OnDownload();
	afx_msg void OnEmail();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // _H_ABOUT
// --------------------------------------------------------------------------------------------------------------------------------
// about.h - End of file
// --------------------------------------------------------------------------------------------------------------------------------

