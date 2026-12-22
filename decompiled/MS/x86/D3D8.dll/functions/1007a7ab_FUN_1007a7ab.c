/*
 * FUN_1007a7ab at 1007a7ab
 * uint __stdcall FUN_1007a7ab(int param_1, uint param_2, int param_3, int param_4, uint param_5, int param_6, int param_7)
 * Address ranges: 1007a7ab-1007a7fe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1007a7ab(int param_1,uint param_2,int param_3,int param_4,uint param_5,int param_6,
                 int param_7)

{
  undefined4 uVar1;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar2;
  
  uVar2 = 0x8876086c;
  if (param_2 < *(uint *)(param_1 + -0x24)) {
    uVar1 = FUN_100025a8(param_3);
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_100025bc((void *)(param_1 + -0x70),extraout_ECX);
      if ((char)uVar1 != '\0') {
        uVar2 = FUN_10002a28((void *)(param_1 + -0x70),extraout_ECX_00,param_3,param_4,0,param_5,
                             param_6,param_7,1);
      }
    }
  }
  return uVar2;
}

