/*
 * FUN_1007b890 at 1007b890
 * undefined FUN_1007b890(void)
 * Address ranges: 1007b890-1007b8eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007b890(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6,uint param_7)

{
  undefined4 local_40;
  undefined4 uStack_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  
  param_7 = param_7 & 0xf;
  uStack_24 = param_7 | (param_7 | (param_7 | param_7 << 4) << 4) << 4;
  local_38 = (param_6 & 0x1f) << 0xb | 0x7000058;
  uStack_34 = 0x307000;
  uStack_3c = 7;
  local_40 = param_1;
  local_30 = param_2;
  uStack_2c = param_3;
  local_28 = param_4;
  local_20 = param_5;
  FUN_1007b340(&local_40,0x24);
  return;
}

