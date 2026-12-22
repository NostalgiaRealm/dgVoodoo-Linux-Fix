/*
 * FUN_10094c3b at 10094c3b
 * undefined4 __stdcall FUN_10094c3b(int param_1, uint param_2, undefined4 * param_3)
 * Address ranges: 10094c3b-10094c9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10094c3b(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  
  uVar3 = 0x8876086c;
  if (param_3 != (undefined4 *)0x0) {
    uVar1 = FUN_100064a1(param_2);
    uVar3 = extraout_ECX;
    if ((char)uVar1 != '\0') {
      uVar2 = FUN_100064d3(param_2);
      FUN_10003eef((void *)((int)&param_2 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
      FUN_100199e6((void *)(param_1 + -0x66b4),uVar2,param_3);
      FUN_10003f38((char *)((int)&param_2 + 3));
      uVar3 = 0;
    }
  }
  return uVar3;
}

