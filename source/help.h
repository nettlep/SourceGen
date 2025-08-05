// --------------------------------------------------------------------------------------------------------------------------------
//  _          _           _     
// | |        | |         | |    
// | |__   ___| |_ __     | |__  
// | '_ \ / _ \ | '_ \    | '_ \ 
// | | | |  __/ | |_) | _ | | | |
// |_| |_|\___|_| .__/ (_)|_| |_|
//              | |              
//              |_|              
// SkelGen help dialog (Windows version)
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

#ifndef	_H_HELP
#define	_H_HELP

// --------------------------------------------------------------------------------------------------------------------------------

class	Help : public CDialog
{
public:
				Help(CWnd* pParent = NULL);

	//{{AFX_DATA(Help)
	enum { IDD = IDD_HELP };
	CEdit	editbox;
	//}}AFX_DATA

	//{{AFX_VIRTUAL(Help)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);
	//}}AFX_VIRTUAL

protected:

	//{{AFX_MSG(Help)
	virtual BOOL OnInitDialog();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // _H_HELP
// --------------------------------------------------------------------------------------------------------------------------------
// help.h - End of file
// --------------------------------------------------------------------------------------------------------------------------------
