/*
 * FUN_1009aa8c at 1009aa8c
 * int __stdcall FUN_1009aa8c(int param_1, uint param_2, undefined4 * param_3)
 * Address ranges: 1009aa8c-1009aae5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009aa8c(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  iVar1 = -0x7789f795;
  if (*(char *)(param_1 + -0x14) == '\0') {
    iVar1 = FUN_1009a920((void *)(param_1 + -0x66b4),param_2,(int)local_20,(undefined4 *)0x0);
    if (-1 < iVar1) {
      *param_3 = local_1c;
      param_3[3] = local_10;
      param_3[1] = local_18;
      param_3[2] = local_14;
    }
  }
  return iVar1;
}

