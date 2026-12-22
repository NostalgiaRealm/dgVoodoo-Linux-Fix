/*
 * FUN_100eff30 at 100eff30
 * undefined FUN_100eff30(void)
 * Address ranges: 100eff30-100f016f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100eff30(int param_1,int param_2,uint param_3,undefined8 *param_4,uint param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined1 auStack_50 [8];
  int local_48;
  int iStack_44;
  
  iVar9 = param_1 + param_3 * 0x10;
  puVar1 = (undefined8 *)(iVar9 + 0x12ac);
  uVar4 = param_5 & 0x3fffffff;
  uVar7 = uVar4 << 1;
  uVar11 = uVar7;
  puVar2 = param_4;
  uVar8 = uVar4;
  while (uVar8 != 0) {
    uVar10 = *puVar2;
    puVar2 = puVar2 + 1;
    *puVar1 = uVar10;
    puVar1 = puVar1 + 1;
    uVar11 = uVar11 - 1;
    uVar8 = uVar11;
  }
  param_5 = param_3 + param_5;
  FUN_1017bcf0(auStack_50);
  puVar2 = (undefined8 *)(iVar9 + 0x6ff0);
  while (uVar4 != 0) {
    uVar10 = *param_4;
    param_4 = param_4 + 1;
    *puVar2 = uVar10;
    puVar2 = puVar2 + 1;
    uVar7 = uVar7 - 1;
    uVar4 = uVar7;
  }
  if ((param_2 != 0) && (iVar9 = 0, *(short *)(param_2 + 0xc) != -1)) {
    do {
      iVar3 = param_2 + iVar9 * 2;
      uVar5 = *(ushort *)(iVar3 + 0xc);
      if (param_5 < uVar5) break;
      uVar6 = *(ushort *)(iVar3 + 0xe);
      if (param_3 <= uVar6) {
        uVar11 = param_3;
        if (param_3 <= uVar5) {
          uVar11 = (uint)uVar5;
        }
        uVar7 = (uint)uVar6;
        if (param_5 <= uVar6) {
          uVar7 = param_5;
        }
        uVar4 = uVar7 - uVar11 & 0x3fffffff;
        uVar7 = uVar4 << 1;
        puVar2 = (undefined8 *)(*(int *)(param_2 + 8) + uVar11 * 0x10 + 0x850);
        puVar1 = (undefined8 *)(param_1 + uVar11 * 0x10 + 0x6ff0);
        while (uVar4 != 0) {
          uVar10 = *puVar2;
          puVar2 = puVar2 + 1;
          *puVar1 = uVar10;
          puVar1 = puVar1 + 1;
          uVar7 = uVar7 - 1;
          uVar4 = uVar7;
        }
      }
      iVar9 = iVar9 + 2;
    } while (*(short *)(param_2 + iVar9 * 2 + 0xc) != -1);
  }
  if ((*(char *)(param_1 + 0x11) == '\0') ||
     ((param_2 != 0 && (*(char *)(*(int *)(param_2 + 8) + 0x44e) != '\0')))) {
    iVar9 = 1;
  }
  else {
    iVar9 = 0;
  }
  iVar3 = *(int *)(param_1 + 0x6698);
  uVar7 = *(uint *)(param_1 + 0x6690);
  uVar4 = *(uint *)(param_1 + 0x6694);
  uVar11 = param_3;
  local_48 = param_1;
  iStack_44 = param_2;
  if (iVar9 == iVar3) {
    if (uVar7 < uVar4) {
      if (uVar4 < param_3 || param_5 < uVar7) {
        FUN_100e9910(param_1,iVar3,uVar7,uVar4);
        *(int *)(param_1 + 0x6698) = iVar3;
      }
      else {
        uVar11 = uVar7;
        if (param_3 <= uVar7) {
          uVar11 = param_3;
        }
        if (param_5 < uVar4) {
          param_5 = uVar4;
        }
      }
    }
  }
  else {
    if (uVar7 < uVar4) {
      FUN_100e9910(param_1,iVar3,uVar7,uVar4);
    }
    *(int *)(param_1 + 0x6698) = iVar9;
  }
  *(uint *)(param_1 + 0x6690) = uVar11;
  *(uint *)(param_1 + 0x6694) = param_5;
  FUN_1017bda0(auStack_50);
  return;
}

