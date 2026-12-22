/*
 * FUN_10144700 at 10144700
 * undefined FUN_10144700(void)
 * Address ranges: 10144700-101447df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_10144700(int param_1)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  
  if ((DAT_1019ad78 & 1) == 0) {
    DAT_1019ad78 = DAT_1019ad78 | 1;
    uRam1019aca8 = 0x42eccba4669342e0;
    _DAT_1019aca0 = 0x5cac678e53eedcd5;
  }
  uVar2 = (uint)(*(ushort *)(param_1 + 0x2c) >> 1);
  if (7 < uVar2) {
    uVar5 = 0;
    if (uVar2 != 8) {
      do {
        uVar4 = 0;
        do {
          sVar1 = (&DAT_1018ad80)[uVar4];
          sVar3 = FUN_10157050(*(undefined2 *)(*(int *)(param_1 + 0x30) + (uVar4 + uVar5) * 2));
          if ((&DAT_1019aca0)[uVar4] != (short)(sVar3 - sVar1)) goto LAB_101447ac;
          uVar4 = uVar4 + 1;
        } while (uVar4 < 8);
        if (uVar4 == 8) {
          return 1;
        }
LAB_101447ac:
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar2 - 8);
    }
  }
  return 0;
}

