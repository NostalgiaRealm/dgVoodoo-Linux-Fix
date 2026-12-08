/*
 * FUN_100a2552 at 100a2552
 * undefined __fastcall FUN_100a2552(undefined4 param_1, uint * param_2, int param_3, char param_4, uint * param_5)
 * Address ranges: 100a2552-100a2588
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall
FUN_100a2552(undefined4 param_1,uint *param_2,int param_3,char param_4,uint *param_5)

{
  uint *puVar1;
  
  if (param_4 == '0') {
    puVar1 = (uint *)&DAT_100d8360;
  }
  else {
    puVar1 = (uint *)&DAT_100d834c;
    if (param_4 != ' ') {
      puVar1 = (uint *)&DAT_100d8338;
    }
  }
  FUN_100a1f42(param_1,param_2,param_3,puVar1,param_5);
  return;
}

