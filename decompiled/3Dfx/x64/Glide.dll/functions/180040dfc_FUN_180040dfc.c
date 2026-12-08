/*
 * FUN_180040dfc at 180040dfc
 * longlong * __fastcall FUN_180040dfc(longlong param_1, undefined4 param_2, undefined4 param_3, longlong param_4)
 * Address ranges: 180040dfc-180040e83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_180040dfc(longlong param_1,undefined4 param_2,undefined4 param_3,longlong param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  plVar1 = (longlong *)FUN_18005dc5c(0x40);
  if (plVar1 != (longlong *)0x0) {
    *plVar1 = param_1;
    *(undefined4 *)(plVar1 + 1) = param_2;
    plVar1[2] = 0;
    plVar1[3] = 0;
    plVar1[4] = 0;
    plVar1[5] = 1;
    *(undefined4 *)(plVar1 + 6) = param_3;
    plVar1[7] = param_4;
    uVar2 = FUN_180040d04(plVar1);
    if ((char)uVar2 != '\0') {
      return plVar1;
    }
    FUN_180040cc8((longlong)plVar1);
    FUN_18005dc80(plVar1);
  }
  return (longlong *)0x0;
}

