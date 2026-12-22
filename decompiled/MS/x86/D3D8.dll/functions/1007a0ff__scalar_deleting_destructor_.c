/*
 * CMFCRibbonInfo::XElementComboBox::`scalar_deleting_destructor' at 1007a0ff
 * void * __thiscall `scalar_deleting_destructor'(XElementComboBox * this, uint param_1)
 * Address ranges: 1007a0ff-1007a123
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Library Function - Single Match  public: virtual void * __thiscall CMFCRibbonInfo::XElementComboBox::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 2015 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CMFCRibbonInfo::XElementComboBox::`scalar deleting
   destructor'(unsigned int)
   
   Library: Visual Studio 2015 Release */

void * __thiscall
CMFCRibbonInfo::XElementComboBox::_scalar_deleting_destructor_(XElementComboBox *this,uint param_1)

{
  FUN_1007a385((undefined4 *)this);
  if ((param_1 & 1) != 0) {
    FUN_100ae36c(this);
  }
  return this;
}

