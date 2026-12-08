/*
 * FUN_14001a288 at 14001a288
 * undefined __fastcall FUN_14001a288(undefined8 * param_1, int param_2)
 * Address ranges: 14001a288-14001a2e6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14001a288(undefined8 *param_1,int param_2)

{
  char *pcVar1;
  
  if (param_2 == 0) {
    pcVar1 = "appdriven";
  }
  else if (param_2 == 1) {
    pcVar1 = "off";
  }
  else if (param_2 == 2) {
    pcVar1 = "2x";
  }
  else if (param_2 == 4) {
    pcVar1 = "4x";
  }
  else if (param_2 == 8) {
    pcVar1 = "8x";
  }
  else if (param_2 == 0x10) {
    pcVar1 = "16x";
  }
  else {
    pcVar1 = "";
  }
  FUN_14001a07c(param_1,pcVar1);
  return;
}

