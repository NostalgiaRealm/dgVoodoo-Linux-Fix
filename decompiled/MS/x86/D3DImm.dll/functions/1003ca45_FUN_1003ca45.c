/*
 * FUN_1003ca45 at 1003ca45
 * int __stdcall FUN_1003ca45(int * param_1, int param_2, undefined4 * param_3, int param_4)
 * Address ranges: 1003ca45-1003cad8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1003ca45(int *param_1,int param_2,undefined4 *param_3,int param_4)

{
  BOOL BVar1;
  void *this;
  undefined4 *this_00;
  int iVar2;
  
  BVar1 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar1 == 0) {
    FUN_1003c823();
  }
  this = (void *)(**(code **)(*param_1 + 0x20))();
  if (this == (void *)0x0) {
    iVar2 = -0x7ff8fff2;
    this_00 = FUN_1003ccdd(param_1);
    if (this_00 != (undefined4 *)0x0) {
      iVar2 = FUN_1004b732(this_00,param_2,param_3,param_4);
      if (iVar2 != 0) {
        *this_00 = &PTR_FUN_1006057c;
        FUN_1005cb9c(this_00);
        this_00 = (undefined4 *)0x0;
      }
    }
    (**(code **)(*param_1 + 0x24))(this_00);
  }
  else {
    iVar2 = FUN_1004b732(this,param_2,param_3,param_4);
  }
  LeaveCriticalSection(DAT_1006cbd0);
  return iVar2;
}

