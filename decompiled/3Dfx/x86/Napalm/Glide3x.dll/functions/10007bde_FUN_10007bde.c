/*
 * FUN_10007bde at 10007bde
 * undefined __thiscall FUN_10007bde(void * this, void * param_1, int param_2, undefined4 param_3, char param_4)
 * Address ranges: 10007bde-10007c4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10007bde(void *this,void *param_1,int param_2,undefined4 param_3,char param_4)

{
  void *this_00;
  void *extraout_ECX;
  void *this_01;
  int iVar1;
  
  FUN_10007a35(param_1,*(int *)((int)this + 0x1b0) + 0x35d0,param_2,param_3,param_4);
  if (param_4 != '\0') {
    if (param_2 == 5) {
      FUN_10007a35(this_00,*(int *)((int)this + 0x1b0) + 0x35d0,3,0,'\0');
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
    FUN_10007a35(this_01,*(int *)((int)this + 0x1b0) + 0x35d0,iVar1,0,'\0');
  }
  return;
}

