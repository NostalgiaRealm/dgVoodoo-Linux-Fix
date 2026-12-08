/*
 * FUN_1003c78c at 1003c78c
 * int __stdcall FUN_1003c78c(int param_1, undefined4 param_2, int param_3, undefined4 * param_4, int param_5)
 * Address ranges: 1003c78c-1003c83b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1003c78c(int param_1,undefined4 param_2,int param_3,undefined4 *param_4,int param_5)

{
  BOOL BVar1;
  void *this;
  undefined4 *this_00;
  int iVar2;
  
  BVar1 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar1 == 0) {
    FUN_1003c703();
  }
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    iVar2 = FUN_10048c9e(*(void **)(param_1 + 0xc),param_3,param_4,param_5);
    goto LAB_1003c828;
  }
  iVar2 = -0x7ff8fff2;
  this = (void *)FUN_1005c915(0x1f00);
  if (this == (void *)0x0) {
LAB_1003c810:
    this_00 = (undefined4 *)0x0;
  }
  else {
    this_00 = FUN_10048355(this,param_1,param_2);
    if (this_00 != (undefined4 *)0x0) {
      iVar2 = FUN_1004857c(this_00,param_3);
      if (iVar2 == 0) {
        iVar2 = FUN_10048c9e(this_00,param_3,param_4,param_5);
        if (iVar2 == 0) goto LAB_1003c812;
      }
      FUN_1004846f(this_00);
      FUN_1005c92c(this_00);
      goto LAB_1003c810;
    }
  }
LAB_1003c812:
  *(undefined4 **)(param_1 + 0xc) = this_00;
LAB_1003c828:
  LeaveCriticalSection(DAT_1006cbd0);
  return iVar2;
}

