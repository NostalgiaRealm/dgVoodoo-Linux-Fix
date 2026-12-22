/*
 * FUN_1005e144 at 1005e144
 * undefined __fastcall FUN_1005e144(int * param_1, int * param_2)
 * Address ranges: 1005e144-1005e1da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1005e144(int *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  if (param_1[4] == 1) {
    for (iVar3 = 0x2c; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_2 = *param_1;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
  }
  else {
    FUN_1005de0c(param_2);
    uVar2 = 0;
    *param_2 = *param_1;
    param_2[1] = param_1[1];
    iVar3 = param_1[2];
    param_2[4] = 1;
    iVar5 = 0;
    param_2[2] = iVar3;
    bVar6 = iVar3 != 0;
    while (bVar6) {
      bVar1 = *(byte *)((int)param_1 + uVar2 + 0x9c);
      uVar4 = (uint)bVar1;
      *(byte *)((int)param_2 + uVar2 + 0x9c) = bVar1;
      bVar1 = *(byte *)((int)param_1 + uVar4 * 8 + 0x16);
      *(undefined1 *)((int)param_2 + uVar4 * 8 + 0x15) =
           *(undefined1 *)((int)param_1 + uVar4 * 8 + 0x15);
      *(char *)(param_2 + uVar4 * 2 + 6) = (char)param_1[uVar4 * 2 + 6];
      *(undefined1 *)((int)param_2 + uVar4 * 8 + 0x19) =
           *(undefined1 *)((int)param_1 + uVar4 * 8 + 0x19);
      *(byte *)((int)param_2 + uVar4 * 8 + 0x16) = bVar1;
      *(char *)((int)param_2 + uVar4 * 8 + 0x17) = (char)iVar5;
      iVar5 = iVar5 + (uint)(bVar1 >> 2);
      uVar2 = uVar2 + 1;
      *(undefined1 *)(param_2 + uVar4 * 2 + 5) = 0;
      bVar6 = uVar2 < (uint)param_1[2];
    }
    param_2[3] = iVar5 << 2;
  }
  return;
}

