/*
 * FUN_18003f6dc at 18003f6dc
 * undefined8 __fastcall FUN_18003f6dc(longlong param_1)
 * Address ranges: 18003f6dc-18003f79d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18003f6dc(longlong param_1)

{
  char cVar1;
  uint7 extraout_var;
  undefined7 extraout_var_00;
  uint7 extraout_var_01;
  uint7 uVar2;
  longlong lVar3;
  
  lVar3 = param_1;
  cVar1 = FUN_1800e4740(param_1,DAT_1801101b0,0x12,0x18010d360,param_1 + 8);
  uVar2 = extraout_var;
  if (cVar1 != '\0') {
    cVar1 = FUN_1800e4740(lVar3,DAT_1801101b0,6,0x18010d328,param_1 + 0x120);
    if (((cVar1 != '\0') &&
        (cVar1 = FUN_1800e4740(lVar3,DAT_1801101b0,0x11,0x18010d338,param_1 + 0x98), cVar1 != '\0'))
       && (cVar1 = FUN_1800e4740(lVar3,DAT_1801101b0,1,0x18010d324,param_1 + 0x160), cVar1 != '\0'))
    {
      return CONCAT71(extraout_var_00,1);
    }
    FUN_18003f7a0(param_1);
    uVar2 = extraout_var_01;
  }
  return (ulonglong)uVar2 << 8;
}

