/*
 * FUN_1009ac37 at 1009ac37
 * undefined4 __stdcall FUN_1009ac37(int param_1, uint param_2, undefined4 * param_3)
 * Address ranges: 1009ac37-1009aca6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009ac37(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  uVar2 = param_2;
  iVar1 = param_1;
  uVar4 = 0x8876086c;
  if (((param_3 != (undefined4 *)0x0) && (1 < (int)param_2)) &&
     (((int)param_2 < 0x18 || ((0xff < (int)param_2 && ((int)param_2 < 0x200)))))) {
    FUN_10003eef((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
    puVar5 = param_3;
    iVar3 = FUN_100064d3(uVar2);
    FUN_10019aa1((void *)(iVar1 + -0x66b4),iVar3,puVar5);
    uVar4 = 0;
    FUN_10003f38((char *)((int)&param_1 + 3));
  }
  return uVar4;
}

