/*
 * FUN_10007654 at 10007654
 * undefined __thiscall FUN_10007654(void * this, void * param_1, int param_2, undefined4 param_3, char param_4)
 * Address ranges: 10007654-100076c5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10007654(void *this,void *param_1,int param_2,undefined4 param_3,char param_4)

{
  void *this_00;
  void *extraout_ECX;
  void *this_01;
  int iVar1;
  
  FUN_100074ab(param_1,*(int *)((int)this + 0x1b0) + 0x3250,param_2,param_3,param_4);
  if (param_4 != '\0') {
    if (param_2 == 5) {
      FUN_100074ab(this_00,*(int *)((int)this + 0x1b0) + 0x3250,3,0,'\0');
      iVar1 = 4;
      this_01 = extraout_ECX;
    }
    else {
      if ((param_2 != 3) && (param_2 != 4)) {
        return;
      }
      iVar1 = 5;
      this_01 = this_00;
    }
    FUN_100074ab(this_01,*(int *)((int)this + 0x1b0) + 0x3250,iVar1,0,'\0');
  }
  return;
}

