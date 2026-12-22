/*
 * FUN_1003c8ac at 1003c8ac
 * int __stdcall FUN_1003c8ac(int param_1, undefined4 param_2, int param_3, undefined4 * param_4, int param_5)
 * Address ranges: 1003c8ac-1003c95b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1003c8ac(int param_1,undefined4 param_2,int param_3,undefined4 *param_4,int param_5)

{
  BOOL BVar1;
  void *this;
  undefined4 *this_00;
  int iVar2;
  
  BVar1 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar1 == 0) {
    FUN_1003c823();
  }
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    iVar2 = FUN_10048e47(*(void **)(param_1 + 0xc),param_3,param_4,param_5);
    goto LAB_1003c948;
  }
  iVar2 = -0x7ff8fff2;
  this = (void *)FUN_1005cb85(0x1f00);
  if (this == (void *)0x0) {
LAB_1003c930:
    this_00 = (undefined4 *)0x0;
  }
  else {
    this_00 = FUN_100484f6(this,param_1,param_2);
    if (this_00 != (undefined4 *)0x0) {
      iVar2 = FUN_1004871d(this_00,param_3);
      if (iVar2 == 0) {
        iVar2 = FUN_10048e47(this_00,param_3,param_4,param_5);
        if (iVar2 == 0) goto LAB_1003c932;
      }
      FUN_10048610(this_00);
      FUN_1005cb9c(this_00);
      goto LAB_1003c930;
    }
  }
LAB_1003c932:
  *(undefined4 **)(param_1 + 0xc) = this_00;
LAB_1003c948:
  LeaveCriticalSection(DAT_1006cbd0);
  return iVar2;
}

