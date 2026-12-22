/*
 * FUN_100c5313 at 100c5313
 * uint __stdcall FUN_100c5313(int param_1)
 * Address ranges: 100c5313-100c53b5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_100c5313(int param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 extraout_var;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  if ((DAT_100e5ac8 & 1) == 0) {
    DAT_100e5ac8 = DAT_100e5ac8 | 1;
    _DAT_100e59fc = 0x53eedcd5;
    _DAT_100e5a00 = 0x5cac678e;
    _DAT_100e5a04 = 0x669342e0;
    _DAT_100e5a08 = 0x42eccba4;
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
          uVar1 = FUN_100d0ef5(*(ushort *)(*(int *)(param_1 + 0x30) + uVar4 * 2 + uVar5 * 2));
          uVar2 = CONCAT22(extraout_var,uVar1 - (&DAT_100da224)[uVar4]);
          if ((ushort)(uVar1 - (&DAT_100da224)[uVar4]) != (&DAT_100e59fc)[uVar4]) goto LAB_100c539e;
          uVar4 = uVar4 + 1;
        } while (uVar4 < 8);
        if (uVar4 == 8) {
          return CONCAT31((int3)(uVar2 >> 8),1);
        }
LAB_100c539e:
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar3);
    }
  }
  return uVar2 & 0xffffff00;
}

