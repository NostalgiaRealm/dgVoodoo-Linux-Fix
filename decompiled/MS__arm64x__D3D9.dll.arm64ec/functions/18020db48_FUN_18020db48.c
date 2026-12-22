/*
 * FUN_18020db48 at 18020db48
 * undefined FUN_18020db48(void)
 * Address ranges: 18020db48-18020dc17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_18020db48(longlong param_1)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  
  if ((DAT_180251aa8 & 1) == 0) {
    DAT_180251aa8 = DAT_180251aa8 | 1;
    uRam0000000180251828 = 0x42eccba4669342e0;
    _DAT_180251820 = 0x5cac678e53eedcd5;
  }
  uVar2 = (uint)(*(ushort *)(param_1 + 0x58) >> 1);
  if (7 < uVar2) {
    uVar5 = 0;
    if (uVar2 != 8) {
      do {
        uVar4 = 0;
        do {
          sVar1 = (&DAT_1802328e0)[uVar4];
          sVar3 = FUN_18021c6e8(*(undefined2 *)
                                 (*(longlong *)(param_1 + 0x60) + (ulonglong)(uVar4 + uVar5) * 2));
          if ((&DAT_180251820)[uVar4] != (short)(sVar3 - sVar1)) goto LAB_18020dbe8;
          uVar4 = uVar4 + 1;
        } while (uVar4 < 8);
        if (uVar4 == 8) {
          return 1;
        }
LAB_18020dbe8:
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar2 - 8);
    }
  }
  return 0;
}

