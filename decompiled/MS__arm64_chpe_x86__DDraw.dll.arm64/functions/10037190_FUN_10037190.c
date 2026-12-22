/*
 * FUN_10037190 at 10037190
 * undefined FUN_10037190(void)
 * Address ranges: 10037190-10037207
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10037190(float param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  param_3 = param_3 * 0x102;
  do {
    iVar2 = param_2 + param_3 * 0xc;
    *(short *)(param_4 + uVar3 * 2) = (short)(int)(*(float *)(iVar2 + 200) * param_1);
    iVar1 = param_3 + 0x11;
    param_3 = param_3 + 1;
    *(short *)(param_5 + uVar3 * 2) = (short)(int)(*(float *)(param_2 + iVar1 * 0xc) * param_1);
    iVar1 = uVar3 * 2;
    uVar3 = uVar3 + 1;
    *(short *)(param_6 + iVar1) = (short)(int)(*(float *)(iVar2 + 0xd0) * param_1);
  } while (uVar3 < 0x100);
  return;
}

