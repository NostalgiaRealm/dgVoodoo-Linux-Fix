/*
 * FUN_10073ff0 at 10073ff0
 * undefined FUN_10073ff0(void)
 * Address ranges: 10073ff0-1007406b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10073ff0(undefined8 param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  int *piVar2;
  int local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  int iStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  undefined4 uStack_24;
  
  piVar2 = (int *)(param_2 + 0x208);
  if (*piVar2 == 0) {
    iStack_34 = FUN_1010a3b8(param_2,4,1);
    bVar1 = *(byte *)(param_2 + 499);
    *piVar2 = iStack_34;
    local_28 = (uint)bVar1;
    uStack_24 = 0;
    local_2c = 0x410103;
    local_30 = 0xf;
    local_38 = 0x2036;
    local_40 = param_2;
    uStack_3c = param_3;
    FUN_1010b750(&local_40,0x20);
  }
  return;
}

