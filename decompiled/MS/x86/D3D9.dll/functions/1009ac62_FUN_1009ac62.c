/*
 * FUN_1009ac62 at 1009ac62
 * undefined4 __stdcall FUN_1009ac62(int param_1, uint param_2, undefined4 * param_3)
 * Address ranges: 1009ac62-1009acce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009ac62(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  uVar2 = param_2;
  iVar1 = param_1;
  uVar4 = 0x8876086c;
  if ((param_3 != (undefined4 *)0x0) &&
     (((1 < (int)param_2 && ((int)param_2 < 0x18)) || (param_2 - 0x100 < 0x100)))) {
    FUN_10003f34((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
    puVar5 = param_3;
    iVar3 = FUN_1000652c(uVar2);
    FUN_100198a2((void *)(iVar1 + -0x66b4),iVar3,puVar5);
    uVar4 = 0;
    FUN_10003f7d((char *)((int)&param_1 + 3));
  }
  return uVar4;
}

