/*
 * FUN_10094d4a at 10094d4a
 * undefined4 __stdcall FUN_10094d4a(int param_1, uint param_2, undefined4 * param_3)
 * Address ranges: 10094d4a-10094d98
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10094d4a(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  uVar2 = 0x8876086c;
  if ((param_2 < 6) && (param_3 != (undefined4 *)0x0)) {
    FUN_10003f34((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
    FUN_10019c9b((void *)(iVar1 + -0x66b4),param_2,param_3);
    FUN_10003f7d((char *)((int)&param_1 + 3));
    uVar2 = 0;
  }
  return uVar2;
}

