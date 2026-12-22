/*
 * FUN_1002ae6e at 1002ae6e
 * undefined4 __thiscall FUN_1002ae6e(void * this, undefined4 * param_1, int * param_2, SIZE_T param_3, uint param_4)
 * Address ranges: 1002ae6e-1002aeb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_1002ae6e(void *this,undefined4 *param_1,int *param_2,SIZE_T param_3,uint param_4)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  BVar1 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar1 == 0) {
    FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  uVar2 = FUN_1002b20d((void *)((int)this + 0x20),param_1,param_2,param_3,param_4 & 3);
  LeaveCriticalSection(DAT_1006c254);
  return uVar2;
}

