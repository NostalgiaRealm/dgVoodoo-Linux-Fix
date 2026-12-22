/*
 * FUN_1002b5e0 at 1002b5e0
 * undefined FUN_1002b5e0(void)
 * Address ranges: 1002b5e0-1002b69b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002b5e0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,uint param_4,
                 int param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  short sVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if ((param_6 & 1) == 0) {
    sVar4 = (short)param_5;
    for (uVar5 = param_4 >> 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      uVar7 = param_2[1];
      uVar6 = *param_2;
      param_2 = param_2 + 2;
      param_3[1] = CONCAT26((short)((ulonglong)uVar7 >> 0x30) + sVar4,
                            CONCAT24((short)((ulonglong)uVar7 >> 0x20) + sVar4,
                                     CONCAT22((short)((ulonglong)uVar7 >> 0x10) + sVar4,
                                              (short)uVar7 + sVar4)));
      *param_3 = CONCAT26((short)((ulonglong)uVar6 >> 0x30) + sVar4,
                          CONCAT24((short)((ulonglong)uVar6 >> 0x20) + sVar4,
                                   CONCAT22((short)((ulonglong)uVar6 >> 0x10) + sVar4,
                                            (short)uVar6 + sVar4)));
      param_3 = param_3 + 2;
    }
    uVar5 = 0;
    if ((param_4 & 7) != 0) {
      do {
        iVar1 = uVar5 * 2;
        iVar2 = uVar5 * 2;
        uVar5 = uVar5 + 1;
        *(short *)((int)param_3 + iVar2) = *(short *)((int)param_2 + iVar1) + sVar4;
      } while (uVar5 < (param_4 & 7));
    }
  }
  else {
    for (uVar5 = param_4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      puVar3 = param_2 + 1;
      uVar6 = *param_2;
      param_2 = param_2 + 2;
      param_3[1] = CONCAT44((int)((ulonglong)*puVar3 >> 0x20) + param_5,(int)*puVar3 + param_5);
      *param_3 = CONCAT44((int)((ulonglong)uVar6 >> 0x20) + param_5,(int)uVar6 + param_5);
      param_3 = param_3 + 2;
    }
    uVar5 = 0;
    if ((param_4 & 3) != 0) {
      do {
        iVar1 = uVar5 * 4;
        iVar2 = uVar5 * 4;
        uVar5 = uVar5 + 1;
        *(int *)((int)param_3 + iVar2) = *(int *)((int)param_2 + iVar1) + param_5;
      } while (uVar5 < (param_4 & 3));
      return;
    }
  }
  return;
}

