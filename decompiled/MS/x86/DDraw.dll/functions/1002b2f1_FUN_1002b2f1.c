/*
 * FUN_1002b2f1 at 1002b2f1
 * undefined4 __thiscall FUN_1002b2f1(void * this, undefined4 * param_1, int * param_2, SIZE_T param_3, uint param_4)
 * Address ranges: 1002b2f1-1002b33a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_1002b2f1(void *this,undefined4 *param_1,int *param_2,SIZE_T param_3,uint param_4)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  BVar1 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar1 == 0) {
    FUN_10001a5c((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  uVar2 = FUN_1002b67a((void *)((int)this + 0x20),param_1,param_2,param_3,param_4 & 3);
  LeaveCriticalSection(DAT_1006c254);
  return uVar2;
}

