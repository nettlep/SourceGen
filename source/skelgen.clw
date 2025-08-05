; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CSkelGenDlg
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "SkelGen.h"

ClassCount=4
Class1=CSkelGenApp
Class2=CSkelGenDlg

ResourceCount=4
Resource2=IDD_ABOUT_DIALOG
Resource1=IDR_MAINFRAME
Class3=About
Resource3=IDD_SKELGEN_DIALOG
Class4=Help
Resource4=IDD_HELP

[CLS:CSkelGenApp]
Type=0
HeaderFile=SkelGen.h
ImplementationFile=SkelGen.cpp
Filter=N

[CLS:CSkelGenDlg]
Type=0
HeaderFile=SkelGenDlg.h
ImplementationFile=SkelGenDlg.cpp
Filter=D
BaseClass=CDialog
VirtualFilter=dWC
LastObject=IDC_OVERWRITE



[DLG:IDD_SKELGEN_DIALOG]
Type=1
Class=CSkelGenDlg
ControlCount=35
Control1=IDC_DEST,edit,1350631552
Control2=IDC_BROWSE_DEST,button,1342242816
Control3=IDC_GEN_C,button,1342242819
Control4=IDC_GEN_H,button,1342242819
Control5=IDC_GEN_CPP,button,1342242819
Control6=IDC_GEN_HPP,button,1342242819
Control7=IDC_OVERWRITE,button,1342242851
Control8=IDC_TEMPLATES,combobox,1344340227
Control9=IDC_REFRESH,button,1342242816
Control10=IDC_VIEW_TEMPLATES,button,1342242816
Control11=IDC_DESCRIPTION,edit,1350631552
Control12=IDC_CLASS,edit,1350631552
Control13=IDC_USER1,edit,1350631552
Control14=IDC_USER2,edit,1350631552
Control15=IDC_USER3,edit,1350631552
Control16=IDC_USER4,edit,1350631552
Control17=IDC_USER5,edit,1350631552
Control18=IDC_VIEW_MACROS,button,1342242816
Control19=IDC_KERNING,edit,1350631552
Control20=IDOK,button,1342242817
Control21=IDC_HLP,button,1342242816
Control22=IDC_ABOUT,button,1342242816
Control23=IDCANCEL,button,1342242816
Control24=IDC_STATIC,static,1342308866
Control25=IDC_STATIC,button,1342177287
Control26=IDC_STATIC,button,1342177287
Control27=IDC_STATIC,static,1342308866
Control28=IDC_STATIC,static,1342308866
Control29=IDC_STATIC,static,1342308866
Control30=IDC_STATIC,static,1342308866
Control31=IDC_STATIC,static,1342308866
Control32=IDC_STATIC,button,1342177287
Control33=IDC_STATIC,static,1342308866
Control34=IDC_STATIC,static,1342308866
Control35=IDC_STATIC,button,1342177287

[DLG:IDD_ABOUT_DIALOG]
Type=1
Class=About
ControlCount=4
Control1=IDOK,button,1342242816
Control2=IDC_EMAIL,button,1342242816
Control3=IDC_DOWNLOAD,button,1342242816
Control4=IDC_STATIC,static,1342308353

[CLS:About]
Type=0
HeaderFile=About.h
ImplementationFile=About.cpp
BaseClass=CDialog
Filter=D
LastObject=IDC_EMAIL
VirtualFilter=dWC

[DLG:IDD_HELP]
Type=1
Class=Help
ControlCount=2
Control1=IDOK,button,1342242817
Control2=IDC_EDIT,edit,1352730692

[CLS:Help]
Type=0
HeaderFile=Help.h
ImplementationFile=Help.cpp
BaseClass=CDialog
Filter=D
VirtualFilter=dWC
LastObject=Help

