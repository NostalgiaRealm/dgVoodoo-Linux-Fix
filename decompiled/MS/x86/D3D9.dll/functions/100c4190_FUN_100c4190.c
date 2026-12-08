/*
 * FUN_100c4190 at 100c4190
 * int __fastcall FUN_100c4190(int * param_1, uint param_2)
 * Address ranges: 100c4190-100c41e0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_100c4190(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  iVar1 = FUN_100c414b(param_2);
  if ((iVar1 == 0x40) || (local_14 = 0x58454853, iVar1 == 0x41)) {
    local_14 = 0x52444853;
  }
  local_10 = 0;
  local_8 = 0;
  local_c = param_2;
  FUN_100c4046(param_1,&local_14,0x10);
  return param_1[1] - *param_1;
}

