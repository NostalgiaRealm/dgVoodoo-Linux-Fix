/*
 * FUN_1000a189 at 1000a189
 * undefined __fastcall FUN_1000a189(uint * param_1, int * param_2, ushort param_3, char param_4)
 * Address ranges: 1000a189-1000a1ac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000a189(uint *param_1,int *param_2,ushort param_3,char param_4)

{
  ushort uVar1;
  
  if ((param_4 == '\0') || (uVar1 = 0xffff, param_4 == '\x0f')) {
    uVar1 = param_3;
  }
  FUN_1000a0c4(param_1,param_2,uVar1);
  return;
}

