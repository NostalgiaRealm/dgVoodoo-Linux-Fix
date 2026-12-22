/*
 * FUN_18001da80 at 18001da80
 * longlong __fastcall FUN_18001da80(longlong * param_1, uint * param_2, undefined8 * param_3)
 * Address ranges: 18001da80-18001db73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18001da80(longlong *param_1,uint *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  
  uVar10 = (ulonglong)*param_2;
  uVar9 = *(uint *)(param_1 + 2);
  uVar7 = 0;
  uVar8 = 0;
  if (uVar9 != 0) {
    do {
      uVar6 = uVar9 + uVar8 >> 1;
      uVar7 = (ulonglong)uVar6;
      uVar2 = *(ulonglong *)(param_1[1] + uVar7 * 0xa0);
      if (uVar2 <= uVar10) {
        if (uVar10 <= uVar2) break;
        uVar8 = uVar6 + 1;
        uVar7 = (ulonglong)uVar8;
        uVar6 = uVar9;
      }
      uVar9 = uVar6;
    } while (uVar9 != uVar8);
  }
  if ((uint)uVar7 != *(uint *)(param_1 + 2)) {
    lVar3 = param_1[1];
    lVar5 = uVar7 * 0xa0;
    if (*(ulonglong *)(lVar5 + lVar3) == uVar10) {
      uVar4 = param_3[1];
      puVar1 = (undefined8 *)(lVar5 + 0x20 + lVar3);
      *puVar1 = *param_3;
      puVar1[1] = uVar4;
      uVar4 = param_3[3];
      puVar1 = (undefined8 *)(lVar5 + 0x30 + lVar3);
      *puVar1 = param_3[2];
      puVar1[1] = uVar4;
      uVar4 = param_3[5];
      puVar1 = (undefined8 *)(lVar5 + 0x40 + lVar3);
      *puVar1 = param_3[4];
      puVar1[1] = uVar4;
      uVar4 = param_3[7];
      puVar1 = (undefined8 *)(lVar5 + 0x50 + lVar3);
      *puVar1 = param_3[6];
      puVar1[1] = uVar4;
      uVar4 = param_3[9];
      puVar1 = (undefined8 *)(lVar5 + 0x60 + lVar3);
      *puVar1 = param_3[8];
      puVar1[1] = uVar4;
      uVar4 = param_3[0xb];
      puVar1 = (undefined8 *)(lVar5 + 0x70 + lVar3);
      *puVar1 = param_3[10];
      puVar1[1] = uVar4;
      uVar4 = param_3[0xd];
      puVar1 = (undefined8 *)(lVar5 + 0x80 + lVar3);
      *puVar1 = param_3[0xc];
      puVar1[1] = uVar4;
      uVar4 = param_3[0xf];
      puVar1 = (undefined8 *)(lVar5 + 0x90 + lVar3);
      *puVar1 = param_3[0xe];
      puVar1[1] = uVar4;
      goto LAB_18001db54;
    }
  }
  FUN_18001e240(param_1,(uint)uVar7,uVar10,param_2,param_3);
LAB_18001db54:
  return (uVar7 * 0xa0 | 0x10) + param_1[1];
}

