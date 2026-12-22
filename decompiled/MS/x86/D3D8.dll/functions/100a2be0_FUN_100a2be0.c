/*
 * FUN_100a2be0 at 100a2be0
 * uint __stdcall FUN_100a2be0(int param_1)
 * Address ranges: 100a2be0-100a2c82
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_100a2be0(int param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 extraout_var;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  if ((DAT_100c10a0 & 1) == 0) {
    DAT_100c10a0 = DAT_100c10a0 | 1;
    _DAT_100c0fd4 = 0x53eedcd5;
    _DAT_100c0fd8 = 0x5cac678e;
    _DAT_100c0fdc = 0x669342e0;
    _DAT_100c0fe0 = 0x42eccba4;
  }
  uVar2 = (uint)(*(ushort *)(param_1 + 0x2c) >> 1);
  if (7 < uVar2) {
    uVar3 = uVar2 - 8;
    uVar5 = 0;
    bVar6 = uVar2 != 8;
    uVar2 = 0;
    if (bVar6) {
      do {
        uVar4 = 0;
        do {
          uVar1 = FUN_100aec14(*(ushort *)(*(int *)(param_1 + 0x30) + uVar4 * 2 + uVar5 * 2));
          uVar2 = CONCAT22(extraout_var,uVar1 - (&DAT_100b67d4)[uVar4]);
          if ((ushort)(uVar1 - (&DAT_100b67d4)[uVar4]) != (&DAT_100c0fd4)[uVar4]) goto LAB_100a2c6b;
          uVar4 = uVar4 + 1;
        } while (uVar4 < 8);
        if (uVar4 == 8) {
          return CONCAT31((int3)(uVar2 >> 8),1);
        }
LAB_100a2c6b:
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar3);
    }
  }
  return uVar2 & 0xffffff00;
}

