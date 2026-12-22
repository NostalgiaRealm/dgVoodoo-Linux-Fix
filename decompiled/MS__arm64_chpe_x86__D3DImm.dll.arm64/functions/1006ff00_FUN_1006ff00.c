/*
 * FUN_1006ff00 at 1006ff00
 * undefined FUN_1006ff00(void)
 * Address ranges: 1006ff00-1006fff3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006ff00(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x80070057;
  if ((param_2 != (int *)0x0) && (*param_2 == 0x2c)) {
    iVar1 = *(int *)(param_1 + 4);
    uVar2 = 0x88760305;
    if (*(char *)(iVar1 + 0xd0) != '\0') {
      uVar2 = 0;
      param_2[1] = *(int *)(iVar1 + 0xa8);
      param_2[2] = *(int *)(iVar1 + 0xac);
      param_2[3] = *(uint *)(iVar1 + 0xb0);
      param_2[4] = *(uint *)(iVar1 + 0xb4);
      param_2[5] = (int)((float)*(uint *)(iVar1 + 0xb0) / *(float *)(iVar1 + 0xc0));
      param_2[6] = (int)((float)*(uint *)(iVar1 + 0xb4) / *(float *)(iVar1 + 0xc4));
      param_2[7] = (int)(*(float *)(iVar1 + 0xc0) + *(float *)(iVar1 + 0xb8));
      param_2[8] = *(int *)(iVar1 + 0xbc);
      param_2[9] = 0;
      param_2[10] = 0x3f800000;
    }
  }
  return uVar2;
}

