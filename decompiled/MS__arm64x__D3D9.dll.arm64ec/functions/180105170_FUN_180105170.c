/*
 * FUN_180105170 at 180105170
 * undefined FUN_180105170(void)
 * Address ranges: 180105170-1801051c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180105170(undefined8 param_1,ulonglong param_2,int param_3,int param_4,uint param_5)

{
  undefined8 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(DAT_180246920 + 0x86c);
  if (*(int *)(DAT_180246920 + 0x86c) == 0) {
    if (param_4 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = param_4;
      if (param_4 == 1) {
        puVar1 = &DAT_180247328;
        if (param_3 != 2) {
          puVar1 = &DAT_180247318;
        }
        iVar2 = *(int *)(puVar1[(param_2 & 0xffffffff) * 5] + (ulonglong)param_5 * 4);
      }
    }
  }
  return iVar2;
}

