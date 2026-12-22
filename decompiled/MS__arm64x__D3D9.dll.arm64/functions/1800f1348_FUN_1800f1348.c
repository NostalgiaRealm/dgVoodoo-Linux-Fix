/*
 * FUN_1800f1348 at 1800f1348
 * undefined FUN_1800f1348(void)
 * Address ranges: 1800f1348-1800f149f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f1348(undefined8 param_1,undefined8 param_2,int param_3,longlong param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  uint *puVar3;
  int iVar4;
  ulonglong uVar6;
  ulonglong local_200 [64];
  ulonglong uVar5;
  
  if (param_3 < 0) {
    puVar3 = (uint *)((-param_4 & 3U) + param_4);
    param_4 = (-param_4 & 3U | 8) + param_4;
    local_200[0] = (ulonglong)*puVar3;
  }
  uVar5 = (ulonglong)(param_3 < 0);
  lVar1 = (-param_4 & 7U | 8) + param_4;
  uVar6 = 0xffffffff;
  puVar3 = *(uint **)((-param_4 & 7U) + param_4);
  while (puVar3 != (uint *)0x0) {
    if (puVar3 != (uint *)0xffffffffffffffff) {
      if (((ulonglong)puVar3 & 0xffffffffffff0000) == 0) {
        uVar6 = (ulonglong)puVar3 & 0xffff;
      }
      else {
        if (*puVar3 != 0) {
          local_200[uVar5] = (ulonglong)*puVar3;
          iVar4 = (int)uVar5;
          uVar5 = (ulonglong)(iVar4 + 1);
          if (*puVar3 != 0xffffffff) {
            if ((int)uVar6 == -1) {
              uVar6 = (ulonglong)(byte)puVar3[1];
            }
            local_200[uVar5] = uVar6;
            local_200[iVar4 + 2] = (ulonglong)puVar3[4];
            local_200[iVar4 + 3] = (ulonglong)puVar3[5];
            local_200[iVar4 + 4] = (ulonglong)puVar3[6];
            local_200[iVar4 + 5] = (ulonglong)puVar3[7];
            uVar5 = (ulonglong)(iVar4 + 6);
            if ((*puVar3 >> 0x1e & 1) != 0) {
              local_200[uVar5] = (ulonglong)puVar3[8];
              local_200[iVar4 + 7] = (ulonglong)(byte)puVar3[9];
              uVar5 = (ulonglong)(iVar4 + 8);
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
  local_200[uVar5] = 0;
  FUN_1800f0d60();
  return;
}

