/*
 * FUN_100e22f0 at 100e22f0
 * undefined FUN_100e22f0(void)
 * Address ranges: 100e22f0-100e2373
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e22f0(float param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  iVar4 = param_3 * 0x102;
  do {
    *(short *)(param_4 + uVar3 * 2) =
         (short)(int)(*(float *)(param_2 + (iVar4 + 0x1566) * 0xc) * param_1);
    iVar2 = param_2 + iVar4 * 0xc;
    *(short *)(param_5 + uVar3 * 2) = (short)(int)(*(float *)(iVar2 + 0x100cc) * param_1);
    iVar1 = uVar3 * 2;
    uVar3 = uVar3 + 1;
    *(short *)(param_6 + iVar1) = (short)(int)(*(float *)(iVar2 + 0x100d0) * param_1);
    iVar4 = iVar4 + 1;
  } while (uVar3 < 0x100);
  return;
}

