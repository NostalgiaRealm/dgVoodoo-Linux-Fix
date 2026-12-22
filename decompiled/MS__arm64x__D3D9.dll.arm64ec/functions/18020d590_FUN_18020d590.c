/*
 * FUN_18020d590 at 18020d590
 * undefined FUN_18020d590(void)
 * Address ranges: 18020d590-18020d703
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18020d590(undefined8 param_1,undefined8 param_2,int param_3,undefined8 param_4,
                  longlong param_5)

{
  longlong lVar1;
  undefined8 *puVar2;
  uint *puVar3;
  int iVar4;
  ulonglong uVar6;
  ulonglong local_220 [64];
  ulonglong uVar5;
  
  puVar2 = (undefined8 *)(param_5 + -8);
  *puVar2 = param_4;
  if (param_3 < 0) {
    puVar3 = (uint *)((-(longlong)puVar2 & 3U) + (longlong)puVar2);
    puVar2 = (undefined8 *)((-(longlong)puVar2 & 3U | 8) + (longlong)puVar2);
    local_220[0] = (ulonglong)*puVar3;
  }
  uVar5 = (ulonglong)(param_3 < 0);
  lVar1 = (-(longlong)puVar2 & 7U | 8) + (longlong)puVar2;
  uVar6 = 0xffffffff;
  puVar3 = *(uint **)((-(longlong)puVar2 & 7U) + (longlong)puVar2);
  while (puVar3 != (uint *)0x0) {
    if (puVar3 != (uint *)0xffffffffffffffff) {
      if (((ulonglong)puVar3 & 0xffffffffffff0000) == 0) {
        uVar6 = (ulonglong)puVar3 & 0xffff;
      }
      else {
        if (*puVar3 != 0) {
          local_220[uVar5] = (ulonglong)*puVar3;
          iVar4 = (int)uVar5;
          uVar5 = (ulonglong)(iVar4 + 1);
          if (*puVar3 != 0xffffffff) {
            if ((int)uVar6 == -1) {
              uVar6 = (ulonglong)(byte)puVar3[1];
            }
            local_220[uVar5] = uVar6;
            local_220[iVar4 + 2] = (ulonglong)puVar3[4];
            local_220[iVar4 + 3] = (ulonglong)puVar3[5];
            local_220[iVar4 + 4] = (ulonglong)puVar3[6];
            uVar5 = (ulonglong)(iVar4 + 6);
            local_220[iVar4 + 5] = (ulonglong)puVar3[7];
            if ((*puVar3 >> 0x1e & 1) != 0) {
              local_220[uVar5] = (ulonglong)puVar3[8];
              uVar5 = (ulonglong)(iVar4 + 8);
              local_220[iVar4 + 7] = (ulonglong)(byte)puVar3[9];
            }
          }
        }
        uVar6 = 0xffffffff;
      }
    }
    puVar2 = (undefined8 *)((-lVar1 & 7U) + lVar1);
    lVar1 = (-lVar1 & 7U | 8) + lVar1;
    puVar3 = (uint *)*puVar2;
  }
  local_220[uVar5] = 0;
  FUN_18020ce38();
  return;
}

