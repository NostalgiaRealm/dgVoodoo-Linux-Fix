/*
 * FUN_100a24c6 at 100a24c6
 * undefined __fastcall FUN_100a24c6(undefined4 param_1, uint * param_2, int param_3, char param_4, uint * param_5)
 * Address ranges: 100a24c6-100a24fc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall
FUN_100a24c6(undefined4 param_1,uint *param_2,int param_3,char param_4,uint *param_5)

{
  uint *puVar1;
  
  if (param_4 == '0') {
    puVar1 = (uint *)&DAT_100d8810;
  }
  else {
    puVar1 = (uint *)&DAT_100d87fc;
    if (param_4 != ' ') {
      puVar1 = (uint *)&DAT_100d87e8;
    }
  }
  FUN_100a1ec2(param_1,param_2,param_3,puVar1,param_5);
  return;
}

