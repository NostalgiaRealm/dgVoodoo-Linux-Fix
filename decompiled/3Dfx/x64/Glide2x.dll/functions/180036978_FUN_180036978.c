/*
 * FUN_180036978 at 180036978
 * undefined __fastcall FUN_180036978(longlong param_1, longlong param_2, byte param_3)
 * Address ranges: 180036978-180036be1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180036978(longlong param_1,longlong param_2,byte param_3)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  ushort *puVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  longlong lVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  
  lVar9 = (ulonglong)param_3 * 0x20;
  puVar5 = (ushort *)(param_2 + 0xb8 + (ulonglong)(-(uint)(param_3 != 0) & 0x38));
  uVar12 = (ushort)param_3 << 0xc;
  uVar1 = *(uint *)(param_1 + 0xc4 + lVar9);
  uVar11 = -(ushort)(*(int *)(param_1 + 0xd0 + lVar9) != 0) & 0x100;
  if ((param_3 == 0) && (*(int *)(param_1 + 0xa0) != 0)) {
    uVar6 = *(ushort *)(param_2 + 0x108);
    if ((uVar6 & 0xdf0) == 0) {
      uVar8 = 0x2040;
    }
    else {
      if ((uVar6 & 0xff0) != 0x100) {
        uVar8 = 0x4000;
        goto LAB_180036a52;
      }
      uVar8 = 0x2050;
    }
  }
  else {
    uVar6 = (-(ushort)(*(int *)(param_1 + 200 + lVar9) != 0) & 0x10) + 0x2040;
    uVar8 = uVar12;
LAB_180036a52:
    uVar8 = uVar8 | uVar6;
  }
  iVar2 = *(int *)(param_1 + 0xcc + lVar9);
  uVar6 = 0x2040;
  uVar7 = uVar6;
  if ((iVar2 != 0) && (uVar7 = 0x2050, iVar2 == 1)) {
    uVar7 = *(ushort *)((ulonglong)(-(uint)(param_3 != 0) & 0x38) + 0xd0 + param_2);
  }
  uVar10 = 0x2050;
  if (*(int *)(param_1 + 0xd4 + lVar9) == 0) {
    uVar10 = uVar6;
  }
  iVar2 = *(int *)(param_1 + 0xd8 + lVar9);
  if ((iVar2 != 0) && (uVar6 = 0x2050, iVar2 == 1)) {
    uVar6 = *(ushort *)((ulonglong)(-(uint)(param_3 != 0) & 0x38) + 0xd0 + param_2);
  }
  uVar3 = *(ushort *)((ulonglong)(-(uint)(param_3 != 0) & 0x38) + 0xd0 + param_2);
  if (uVar1 < 10) {
    if (uVar1 == 9) {
      uVar4 = uVar8 | 0x100;
      goto LAB_180036b80;
    }
    uVar4 = uVar8;
    if (uVar1 == 1) goto LAB_180036b80;
    if (uVar1 == 2) {
      uVar3 = 0x1000;
      goto LAB_180036b7c;
    }
    uVar4 = uVar10 | 0x1000;
    if (uVar1 == 3) goto LAB_180036b80;
    if (uVar1 != 4) {
      uVar4 = uVar3;
      if ((uVar1 == 5) || (uVar4 = 0, uVar1 != 8)) goto LAB_180036b80;
      goto LAB_180036b57;
    }
    uVar6 = 0x1000;
  }
  else {
    if (uVar1 == 10) {
      uVar3 = 0x1100;
LAB_180036b7c:
      uVar4 = uVar3 | uVar6;
      goto LAB_180036b80;
    }
    if (uVar1 == 0xb) {
      uVar4 = uVar10 | 0x1100;
      goto LAB_180036b80;
    }
    if (uVar1 == 0xc) {
      uVar6 = 0x1100;
    }
    else {
      if (uVar1 != 0xd) {
        if ((uVar1 != 0xe) && (uVar4 = 0, uVar1 != 0xf)) goto LAB_180036b80;
LAB_180036b57:
        uVar4 = 0x100;
        goto LAB_180036b80;
      }
      uVar6 = 0x100;
    }
  }
  uVar4 = uVar6 | uVar3;
LAB_180036b80:
  FUN_1800366f0(*(uint *)(param_1 + 0xc0 + lVar9),uVar12 | uVar4,uVar12 | uVar7,uVar8,
                uVar10 | 0x1000,uVar11,uVar12,0,(undefined8 *)puVar5);
  FUN_180036be4(puVar5,uVar11,uVar12);
  return;
}

