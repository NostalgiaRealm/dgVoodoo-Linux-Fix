/*
 * FUN_10073ad4 at 10073ad4
 * undefined __fastcall FUN_10073ad4(int * param_1, int * param_2)
 * Address ranges: 10073ad4-10073b66
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10073ad4(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1[4] == 1) {
    for (iVar2 = 0x95; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_2 = *param_1;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
  }
  else {
    FUN_100736fa(param_2);
    *param_2 = *param_1;
    param_2[1] = param_1[1];
    iVar2 = param_1[2];
    param_2[4] = 1;
    iVar4 = 0;
    param_2[2] = iVar2;
    for (uVar3 = 0; uVar3 < (uint)param_1[2]; uVar3 = uVar3 + 1) {
      *(undefined1 *)((int)param_2 + uVar3 + 0x214) = *(undefined1 *)(uVar3 + 0x214 + (int)param_1);
      uVar1 = (uint)*(byte *)(uVar3 + 0x214 + (int)param_1);
      *(undefined1 *)(param_2 + uVar1 * 2 + 5) = 0;
      *(undefined1 *)((int)param_2 + uVar1 * 8 + 0x15) =
           *(undefined1 *)((int)param_1 + uVar1 * 8 + 0x15);
      *(undefined1 *)((int)param_2 + uVar1 * 8 + 0x16) =
           *(undefined1 *)((int)param_1 + uVar1 * 8 + 0x16);
      *(char *)((int)param_2 + uVar1 * 8 + 0x17) = (char)iVar4;
      *(char *)(param_2 + uVar1 * 2 + 6) = (char)param_1[uVar1 * 2 + 6];
      *(undefined1 *)((int)param_2 + uVar1 * 8 + 0x19) =
           *(undefined1 *)((int)param_1 + uVar1 * 8 + 0x19);
      iVar4 = iVar4 + (uint)(*(byte *)((int)param_1 + uVar1 * 8 + 0x16) >> 2);
    }
    param_2[3] = iVar4 << 2;
  }
  return;
}

