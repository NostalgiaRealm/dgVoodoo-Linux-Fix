/*
 * FUN_1800367f4 at 1800367f4
 * undefined __fastcall FUN_1800367f4(longlong param_1, uint param_2, longlong param_3, byte param_4)
 * Address ranges: 1800367f4-180036974
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800367f4(longlong param_1,uint param_2,longlong param_3,byte param_4)

{
  ushort uVar1;
  longlong lVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ushort *puVar10;
  
  uVar8 = (ulonglong)param_2;
  puVar10 = (ushort *)
            ((ulonglong)(param_2 + 1) * 0xe + param_3 +
            (ulonglong)(-(uint)(param_4 != 0) & 0x38) + 0xb8);
  if (param_2 < 2) {
    uVar6 = *(ushort *)
             (param_3 + (ulonglong)(param_2 + 2) * 0xe + 0xc2 +
             (ulonglong)(-(uint)(param_4 != 0) & 0x38));
  }
  else {
    uVar6 = 0;
  }
  lVar9 = uVar8 * 0x180 + param_1;
  uVar7 = (ushort)param_4 << 0xc;
  if (param_4 == 0) {
    uVar4 = *(uint *)(lVar9 + 0x104);
    lVar2 = 0x108;
  }
  else {
    uVar4 = *(uint *)(lVar9 + 0x114);
    lVar2 = 0x118;
  }
  uVar5 = -(ushort)(*(int *)(lVar2 + lVar9) != 0) & 0x100;
  if (uVar4 < 0x10) {
    uVar3 = *(ushort *)(&DAT_180062b20 + (ulonglong)uVar4 * 2);
    if (((byte)uVar3 & 0xf0) == 0xf0) {
      uVar1 = FUN_180036614(uVar6,uVar3 & 0xf00);
      uVar4 = (uint)(uVar1 | uVar3 & 0x1000);
    }
    else {
      uVar4 = (uint)uVar3;
    }
  }
  else {
    uVar4 = 0;
  }
  uVar3 = (ushort)uVar4;
  uVar1 = (ushort)uVar8;
  if (((uVar4 & 0xf0) - 0x20 & 0xffffffef) == 0) {
    if (*(int *)(lVar9 + 0x144) == 0) {
      uVar3 = uVar3 & 0xff0f;
    }
    else {
      uVar3 = uVar3 | uVar1;
    }
  }
  FUN_1800366f0(*(uint *)(lVar9 + 0x100 + (ulonglong)param_4 * 0x10),uVar7 | uVar3,uVar6,
                uVar1 | uVar7 | 0x2010,uVar1 | 0x3010,uVar5,uVar7,(ushort)(param_2 + 1),
                (undefined8 *)puVar10);
  FUN_180036be4(puVar10,uVar5,uVar7);
  return;
}

