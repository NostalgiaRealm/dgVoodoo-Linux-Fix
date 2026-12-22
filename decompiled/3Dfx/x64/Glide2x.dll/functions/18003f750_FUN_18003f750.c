/*
 * FUN_18003f750 at 18003f750
 * longlong * __fastcall FUN_18003f750(longlong param_1, undefined4 param_2, undefined4 param_3, longlong param_4)
 * Address ranges: 18003f750-18003f7d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_18003f750(longlong param_1,undefined4 param_2,undefined4 param_3,longlong param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  plVar1 = (longlong *)FUN_18005c314(0x40);
  if (plVar1 != (longlong *)0x0) {
    *plVar1 = param_1;
    *(undefined4 *)(plVar1 + 1) = param_2;
    plVar1[2] = 0;
    plVar1[3] = 0;
    plVar1[4] = 0;
    plVar1[5] = 1;
    *(undefined4 *)(plVar1 + 6) = param_3;
    plVar1[7] = param_4;
    uVar2 = FUN_18003f658(plVar1);
    if ((char)uVar2 != '\0') {
      return plVar1;
    }
    FUN_18003f61c((longlong)plVar1);
    FUN_18005c338(plVar1);
  }
  return (longlong *)0x0;
}

