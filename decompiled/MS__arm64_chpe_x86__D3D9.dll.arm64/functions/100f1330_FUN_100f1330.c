/*
 * FUN_100f1330 at 100f1330
 * undefined FUN_100f1330(void)
 * Address ranges: 100f1330-100f13c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100f1330(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  uVar8 = 0;
  if (*(uint *)(param_2 + 8) != 0) {
    do {
      iVar2 = param_2 + (uint)*(byte *)(uVar8 + param_2 + 0x214) * 8;
      iVar7 = (int)*(char *)(iVar2 + 0x14);
      iVar3 = param_1 + iVar7 * 4;
      uVar1 = uVar8 + 1;
      iVar5 = *(int *)(iVar3 + 0x65d0);
      piVar4 = (int *)(param_5 + uVar8 * 0xc);
      iVar6 = *(int *)(iVar3 + 26000);
      piVar4[1] = iVar5;
      *piVar4 = iVar5 * param_4 + (uint)*(byte *)(iVar2 + 0x17) * 4 + *(int *)(iVar3 + 0x6610) +
                *(int *)(iVar6 + 4);
      piVar4[2] = *(uint *)(param_3 + iVar7 * 4) & 0x3fffffff;
      uVar8 = uVar1;
    } while (uVar1 < *(uint *)(param_2 + 8));
  }
  return;
}

