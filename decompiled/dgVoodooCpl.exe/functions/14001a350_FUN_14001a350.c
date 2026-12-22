/*
 * FUN_14001a350 at 14001a350
 * longlong __fastcall FUN_14001a350(undefined8 * param_1, int param_2)
 * Address ranges: 14001a350-14001a3ee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_14001a350(undefined8 *param_1,int param_2)

{
  ulonglong uVar1;
  char *pcVar2;
  
  if (param_2 == 0) {
    pcVar2 = "appdriven";
  }
  else if (param_2 == 1) {
    pcVar2 = "off";
  }
  else if (param_2 == 2) {
    pcVar2 = "2x";
  }
  else if (param_2 == 4) {
    pcVar2 = "4x";
  }
  else if (param_2 == 8) {
    pcVar2 = "8x";
  }
  else if (param_2 == 0x10) {
    pcVar2 = "16x";
  }
  else {
    pcVar2 = "";
  }
  uVar1 = FUN_1400256c0(pcVar2);
  FUN_140024fd0(param_1,(undefined8 *)pcVar2,uVar1 & 0xffffffff);
  *(undefined1 *)((uVar1 & 0xffffffff) + (longlong)param_1) = 0;
  return (longlong)param_1 + (uVar1 & 0xffffffff) + 1;
}

