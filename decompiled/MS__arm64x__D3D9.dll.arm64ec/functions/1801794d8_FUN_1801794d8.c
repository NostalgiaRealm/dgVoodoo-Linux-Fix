/*
 * FUN_1801794d8 at 1801794d8
 * undefined FUN_1801794d8(void)
 * Address ranges: 1801794d8-1801795f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1801794d8(undefined8 param_1,ulonglong param_2,uint *param_3,longlong param_4,
                      undefined8 param_5)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  undefined1 uVar11;
  
  uVar10 = *param_3;
  uVar9 = (ulonglong)uVar10;
  uVar2 = uVar10 >> 0x10 & 7;
  uVar11 = (undefined1)uVar2;
  uVar6 = (ulonglong)(uVar10 & 0x7ff);
  uVar5 = FUN_18020ba90(0xe4,uVar2,param_5);
  uVar8 = uVar5 & 0xffffffff;
  puVar1 = param_3 + 1;
  if ((uVar9 & 0x2000) == 0) {
    uVar10 = 0;
    puVar1 = param_3;
  }
  else {
    uVar10 = param_3[1];
  }
  uVar2 = (uint)uVar9 & 0x1800 | (uint)uVar9 >> 0x14 & 0x700;
  if (uVar2 < 0x100) {
    lVar7 = param_4 + (uVar6 & 0xffffffff) * 4;
    iVar4 = *(int *)(lVar7 + 0x218);
    if (iVar4 == 0) {
      iVar4 = FUN_18020bf88(param_4,4,1,lVar7,uVar8,uVar10);
      *(int *)(lVar7 + 0x218) = iVar4;
    }
    *(int *)(param_4 + 0x3f0) = iVar4;
  }
  else {
    uVar2 = uVar2 >> 8;
    if (uVar2 == 1) {
      FUN_180178bf8(uVar5,param_4);
      goto LAB_1801795bc;
    }
    if (uVar2 != 3) {
      uVar11 = 0;
      goto LAB_1801795bc;
    }
    *(uint *)(param_4 + 0x3f0) = (int)uVar6 + 5U | 0x410100;
  }
  *(char *)(param_4 + 0x3f4) = (char)uVar8;
  *(undefined8 *)(param_4 + 0x400) = 0xffffffffffffffff;
  *(undefined8 *)(param_4 + 0x408) = 0xffffffffffffffff;
LAB_1801795bc:
  bVar3 = (param_2 & 0x10000000) == 0;
  if (bVar3) {
    uVar10 = 0xffffffff;
  }
  else {
    uVar10 = puVar1[2];
  }
  *(uint *)(param_4 + 0x4f0) = uVar10;
  *(undefined1 *)(param_4 + 0x344) = uVar11;
  lVar7 = 4;
  if (!bVar3) {
    lVar7 = 8;
  }
  return lVar7 + (longlong)puVar1;
}

