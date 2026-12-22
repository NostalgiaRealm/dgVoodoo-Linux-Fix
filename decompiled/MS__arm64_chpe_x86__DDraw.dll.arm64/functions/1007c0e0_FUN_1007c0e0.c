/*
 * FUN_1007c0e0 at 1007c0e0
 * undefined FUN_1007c0e0(void)
 * Address ranges: 1007c0e0-1007c1bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1007c0e0(int param_1)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  
  if ((DAT_100d1bac & 1) == 0) {
    DAT_100d1bac = DAT_100d1bac | 1;
    uRam100d1ae8 = 0x42eccba4669342e0;
    _DAT_100d1ae0 = 0x5cac678e53eedcd5;
  }
  uVar2 = (uint)(*(ushort *)(param_1 + 0x2c) >> 1);
  if (7 < uVar2) {
    uVar5 = 0;
    if (uVar2 != 8) {
      do {
        uVar4 = 0;
        do {
          sVar1 = (&DAT_100c39a0)[uVar4];
          sVar3 = FUN_1009fae0(*(undefined2 *)(*(int *)(param_1 + 0x30) + (uVar4 + uVar5) * 2));
          if ((&DAT_100d1ae0)[uVar4] != (short)(sVar3 - sVar1)) goto LAB_1007c18c;
          uVar4 = uVar4 + 1;
        } while (uVar4 < 8);
        if (uVar4 == 8) {
          return 1;
        }
LAB_1007c18c:
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar2 - 8);
    }
  }
  return 0;
}

