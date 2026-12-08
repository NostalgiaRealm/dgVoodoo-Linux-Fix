/*
 * FUN_180170160 at 180170160
 * undefined FUN_180170160(void)
 * Address ranges: 180170160-1801701db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180170160(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 local_40 [2];
  undefined4 local_38;
  uint local_30;
  undefined8 local_28;
  
  if (*(int *)(param_2 + 0x228) == 0) {
    uVar1 = FUN_180213840(param_2,4,1,param_4,param_3);
    *(undefined4 *)(param_2 + 0x228) = uVar1;
    local_28 = 0;
    local_30 = (uint)*(byte *)(param_2 + 0x20f);
    local_38 = 0x410103;
    local_40[0] = 0xf;
    FUN_180214d68(param_2,param_3,0x2036,uVar1,local_40,0x20);
  }
  return;
}

