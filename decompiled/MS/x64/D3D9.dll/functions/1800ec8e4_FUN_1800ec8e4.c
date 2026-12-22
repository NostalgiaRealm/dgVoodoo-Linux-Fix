/*
 * FUN_1800ec8e4 at 1800ec8e4
 * undefined8 __fastcall FUN_1800ec8e4(longlong param_1)
 * Address ranges: 1800ec8e4-1800ec996
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1800ec8e4(longlong param_1)

{
  ushort uVar1;
  undefined6 extraout_var;
  ulonglong uVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  uVar4 = 1;
  if ((DAT_1801155c0 & 1) == 0) {
    DAT_1801155c0 = DAT_1801155c0 | 1;
    _DAT_180115480 = 0x53eedcd5;
    _DAT_180115484 = 0x5cac678e;
    _DAT_180115488 = 0x669342e0;
    _DAT_18011548c = 0x42eccba4;
  }
  uVar2 = (ulonglong)DAT_1801155c0;
  uVar3 = (uint)(*(ushort *)(param_1 + 0x58) >> 1);
  if (7 < uVar3) {
    uVar5 = 0;
    if (uVar3 != 8) {
      do {
        uVar7 = 0;
        do {
          uVar1 = FUN_1800fa1d8(*(ushort *)
                                 (*(longlong *)(param_1 + 0x60) +
                                 (ulonglong)((int)uVar7 + uVar5) * 2));
          uVar2 = CONCAT62(extraout_var,uVar1 - (&DAT_180105418)[uVar7]);
          if ((ushort)(uVar1 - (&DAT_180105418)[uVar7]) != (&DAT_180115480)[uVar7])
          goto LAB_1800ec980;
          uVar6 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar6;
        } while (uVar6 < 8);
        if (uVar6 == 8) goto LAB_1800ec988;
LAB_1800ec980:
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar3 - 8);
    }
  }
  uVar4 = 0;
LAB_1800ec988:
  return CONCAT71((int7)(uVar2 >> 8),uVar4);
}

