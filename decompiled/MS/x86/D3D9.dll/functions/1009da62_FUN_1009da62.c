/*
 * FUN_1009da62 at 1009da62
 * undefined __stdcall FUN_1009da62(int param_1, int param_2, uint * param_3)
 * Address ranges: 1009da62-1009daa3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009da62(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  iVar1 = FUN_10091418((void *)(param_1 + 0xf0),param_2,param_3,&local_8);
  if ((-1 < iVar1) && (local_8 == 1)) {
    LOCK();
    *(int *)(&DAT_000066bc + *(int *)(param_1 + 0x130)) =
         *(int *)(&DAT_000066bc + *(int *)(param_1 + 0x130)) + 1;
    UNLOCK();
  }
  return;
}

