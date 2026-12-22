/*
 * FUN_1800f1ec8 at 1800f1ec8
 * undefined FUN_1800f1ec8(void)
 * Address ranges: 1800f1ec8-1800f1f93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1800f1ec8(longlong param_1)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  short sVar4;
  ulonglong uVar5;
  uint uVar6;
  
  if ((DAT_180251ab8 & 1) == 0) {
    DAT_180251ab8 = DAT_180251ab8 | 1;
    uRam0000000180251958 = 0x42eccba4669342e0;
    _DAT_180251950 = 0x5cac678e53eedcd5;
  }
  uVar3 = (uint)(*(ushort *)(param_1 + 0x58) >> 1);
  if (7 < uVar3) {
    uVar6 = 0;
    if (uVar3 != 8) {
      do {
        uVar5 = 0;
        do {
          sVar2 = (&DAT_1802328e0)[uVar5];
          sVar4 = func_0x00018021c6e8(*(undefined2 *)
                                       (*(longlong *)(param_1 + 0x60) +
                                       (ulonglong)((int)uVar5 + uVar6) * 2));
          if ((&DAT_180251950)[uVar5] != (short)(sVar4 - sVar2)) goto LAB_1800f1f64;
          uVar1 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar1;
        } while (uVar1 < 8);
        if (uVar1 == 8) {
          return 1;
        }
LAB_1800f1f64:
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar3 - 8);
    }
  }
  return 0;
}

