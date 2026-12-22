/*
 * FUN_1007aad8 at 1007aad8
 * undefined FUN_1007aad8(void)
 * Address ranges: 1007aad8-1007ac4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007aad8(int *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  puVar1 = (uint *)(param_1 + 1);
  puVar2 = (uint *)(param_1 + 2);
  if (*puVar2 == *puVar1) {
    uVar9 = (ulonglong)(*puVar1 << 1) * 0x18;
    uVar8 = (undefined4)uVar9;
    if (uVar9 >> 0x20 != 0) {
      uVar8 = 0xffffffff;
    }
    iVar5 = FUN_100895c0(uVar8);
    if (iVar5 != 0) {
      uVar7 = 0;
      if (*puVar1 != 0) {
        do {
          uVar3 = uVar7 + 1;
          puVar6 = (undefined8 *)(*param_1 + uVar7 * 0x18);
          puVar4 = (undefined8 *)(iVar5 + uVar7 * 0x18);
          uVar10 = *puVar6;
          puVar4[1] = puVar6[1];
          *puVar4 = uVar10;
          puVar4[2] = puVar6[2];
          uVar7 = uVar3;
        } while (uVar3 < *puVar1);
      }
      FUN_100895e0(*param_1);
      *param_1 = iVar5;
      *puVar1 = *puVar1 << 1;
    }
  }
  for (uVar7 = *puVar2; param_2 < uVar7; uVar7 = uVar7 - 1) {
    puVar6 = (undefined8 *)(*param_1 + uVar7 * 0x18);
    puVar6[1] = puVar6[-2];
    *puVar6 = puVar6[-3];
    puVar6[2] = puVar6[-1];
  }
  *(undefined8 *)(*param_1 + param_2 * 0x18) = param_3;
  *(undefined8 *)(*param_1 + param_2 * 0x18 + 8) = *param_4;
  puVar6 = (undefined8 *)FUN_100894d0(0xc);
  if (puVar6 == (undefined8 *)0x0) {
    puVar6 = (undefined8 *)0x0;
  }
  else {
    *puVar6 = 0;
    *(undefined4 *)(puVar6 + 1) = 0;
  }
  *(undefined8 **)(*param_1 + param_2 * 0x18 + 0x10) = puVar6;
  *puVar2 = *puVar2 + 1;
  return;
}

