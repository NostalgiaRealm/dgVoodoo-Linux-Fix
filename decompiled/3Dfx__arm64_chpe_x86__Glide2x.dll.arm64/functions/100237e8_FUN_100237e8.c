/*
 * FUN_100237e8 at 100237e8
 * undefined FUN_100237e8(void)
 * Address ranges: 100237e8-10023847
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100237e8(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,uint param_4,
                 int param_5)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 uVar5;
  
  for (uVar4 = param_4 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    puVar3 = param_2 + 1;
    uVar5 = *param_2;
    param_2 = param_2 + 2;
    param_3[1] = CONCAT44((int)((ulonglong)*puVar3 >> 0x20) + param_5,(int)*puVar3 + param_5);
    *param_3 = CONCAT44((int)((ulonglong)uVar5 >> 0x20) + param_5,(int)uVar5 + param_5);
    param_3 = param_3 + 2;
  }
  uVar4 = 0;
  if ((param_4 & 3) != 0) {
    do {
      iVar1 = uVar4 * 4;
      iVar2 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      *(int *)((int)param_3 + iVar2) = *(int *)((int)param_2 + iVar1) + param_5;
    } while (uVar4 < (param_4 & 3));
  }
  return;
}

