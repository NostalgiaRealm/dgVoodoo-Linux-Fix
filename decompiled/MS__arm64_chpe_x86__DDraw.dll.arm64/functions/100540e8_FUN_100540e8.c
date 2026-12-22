/*
 * FUN_100540e8 at 100540e8
 * undefined FUN_100540e8(void)
 * Address ranges: 100540e8-10054253
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100540e8(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  piVar1 = (int *)(param_1 + 4);
  *(uint *)(*piVar1 + 200) = *(uint *)(*piVar1 + 200) | 8;
  iVar5 = *(int *)(param_1 + 0x10c);
  while (iVar7 = param_1, iVar5 != 0) {
    param_1 = *(int *)(param_1 + 0x10c);
    iVar5 = *(int *)(param_1 + 0x10c);
  }
  do {
    iVar5 = *piVar1;
    uVar8 = *(uint *)(iVar5 + 200);
    if ((uVar8 >> 3 & 1) == 0) break;
    if ((*(uint *)(iVar7 + 0x1bc) & 0xfe00) != 0x200) {
      uVar3 = 0xfffffff7;
      if (*(int *)(*(int *)(iVar7 + 4) + 0xc0) == 1) {
        uVar3 = 0xffffffff;
      }
      *(uint *)(iVar5 + 200) = uVar3 & uVar8;
      iVar5 = *piVar1;
    }
    piVar2 = (int *)(iVar7 + 0x110);
    iVar7 = *piVar2;
  } while (*piVar2 != 0);
  uVar8 = 0;
  do {
    if ((*(uint *)(iVar5 + 200) >> 3 & 1) == 0) {
      return;
    }
    iVar6 = iVar5;
    for (iVar7 = *(int *)(param_1 + uVar8 * 4 + 0x120); iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x110))
    {
      uVar3 = *(uint *)(iVar6 + 200);
      if ((uVar3 >> 3 & 1) == 0) break;
      if ((*(uint *)(iVar7 + 0x1bc) & 0xfe00) == 0x200) {
        iVar5 = *piVar1;
      }
      else {
        uVar4 = 0xfffffff7;
        if (*(int *)(*(int *)(iVar7 + 4) + 0xc0) == 1) {
          uVar4 = 0xffffffff;
        }
        *(uint *)(iVar6 + 200) = uVar4 & uVar3;
        iVar5 = *piVar1;
        iVar6 = iVar5;
      }
    }
    uVar8 = uVar8 + 1;
    if (4 < uVar8) {
      return;
    }
  } while( true );
}

