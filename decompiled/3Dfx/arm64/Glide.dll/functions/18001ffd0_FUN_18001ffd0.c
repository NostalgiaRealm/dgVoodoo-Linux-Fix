/*
 * FUN_18001ffd0 at 18001ffd0
 * uint * __cdecl FUN_18001ffd0(longlong param_1, uint * param_2, uint param_3, uint * param_4, longlong param_5)
 * Address ranges: 18001ffd0-18002005b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_18001ffd0(longlong param_1,uint *param_2,uint param_3,uint *param_4,longlong param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  
  if (param_5 == 0) {
    param_5 = *(longlong *)(param_1 + 8);
  }
  uVar2 = *(uint *)(param_5 + 0xa2);
  uVar3 = *(uint *)(param_5 + 0xa6);
  *param_2 = uVar2;
  param_2[1] = uVar3;
  if ((uVar2 == 0) || (uVar3 == 0)) {
    uVar1 = *param_4;
    if (uVar1 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x180020000);
      (*pcVar6)();
    }
    uVar4 = 0;
    if (uVar1 != 0) {
      uVar4 = *(uint *)(param_1 + (ulonglong)param_3 * 8 + 0x20) / uVar1;
    }
    uVar1 = param_4[1];
    if (uVar1 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x180020018);
      (*pcVar6)();
    }
    uVar5 = 0;
    if (uVar1 != 0) {
      uVar5 = *(uint *)(param_1 + (ulonglong)param_3 * 8 + 0x24) / uVar1;
    }
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    if (uVar5 == 0) {
      uVar5 = 1;
    }
    if (uVar2 == uVar3) {
      if (uVar5 <= uVar4) {
        uVar4 = uVar5;
      }
      *param_2 = uVar4;
      param_2[1] = uVar4;
    }
    else if (uVar2 == 0) {
      *param_2 = uVar4;
    }
    else {
      param_2[1] = uVar5;
    }
  }
  return param_2;
}

