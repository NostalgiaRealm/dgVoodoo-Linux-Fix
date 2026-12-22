/*
 * FUN_180090bc8 at 180090bc8
 * undefined __fastcall FUN_180090bc8(longlong param_1)
 * Address ranges: 180090bc8-180090c57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180090bc8(longlong param_1)

{
  longlong lVar1;
  undefined8 local_38;
  undefined4 local_20;
  undefined8 local_1c;
  undefined4 local_14;
  undefined8 local_10;
  
  FUN_1800abcec(param_1,&local_38);
  if (*(char *)(param_1 + 0x248) == '\0') {
    local_20 = local_38._4_4_;
  }
  else {
    lVar1 = 0x90;
    if (*(int *)(param_1 + 0x2c) != 0x15) {
      lVar1 = 0x80;
    }
    local_20 = *(undefined4 *)(lVar1 + *(longlong *)(param_1 + 8));
  }
  local_10 = 0;
  local_14 = 0xffffffff;
  if (*(int *)(param_1 + 0x34) == 1) {
    local_1c = 5;
    local_10 = 0x100000000;
  }
  else {
    local_1c = 9;
  }
  (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x58) + 0x38))
            ((longlong *)**(undefined8 **)(param_1 + 0x58),*(undefined8 *)(param_1 + 0x78),&local_20
             ,param_1 + 0x140);
  return;
}

