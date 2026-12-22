/*
 * FUN_14001b9c8 at 14001b9c8
 * undefined1 * __cdecl FUN_14001b9c8(undefined8 * param_1, int param_2)
 * Address ranges: 14001b9c8-14001ba8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 * FUN_14001b9c8(undefined8 *param_1,int param_2)

{
  undefined1 *puVar1;
  ulonglong uVar2;
  char *pcVar3;
  
  if (param_2 == 0) {
    pcVar3 = "appdriven";
  }
  else if (param_2 == 1) {
    pcVar3 = "off";
  }
  else if (param_2 == 2) {
    pcVar3 = "2x";
  }
  else if (param_2 == 4) {
    pcVar3 = "4x";
  }
  else if (param_2 == 8) {
    pcVar3 = "8x";
  }
  else if (param_2 == 0x10) {
    pcVar3 = "16x";
  }
  else {
    pcVar3 = "";
  }
  uVar2 = FUN_140025c80(pcVar3);
  thunk_FUN_140001000(param_1,(undefined8 *)pcVar3,uVar2 & 0xffffffff);
  puVar1 = (undefined1 *)((longlong)param_1 + (uVar2 & 0xffffffff));
  *puVar1 = 0;
  return puVar1 + 1;
}

