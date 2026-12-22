/*
 * FUN_10027370 at 10027370
 * undefined FUN_10027370(void)
 * Address ranges: 10027370-100274d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10027370(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = 0;
  uVar5 = 0;
  do {
    iVar2 = param_1 + uVar5 * 0x74;
    uVar1 = *(uint *)(iVar2 + 0x548) & 0x1f;
    if (uVar1 == 1) break;
    iVar3 = uVar1 * 3;
    if (*(char *)(iVar3 + 0x1014a630) != '\0') {
      uVar6 = *(uint *)(&DAT_1014a6f0 + (uVar5 + (*(uint *)(iVar2 + 0x54c) & 0xf) * 8) * 4) | uVar6;
    }
    if (*(char *)(iVar3 + 0x1014a631) != '\0') {
      uVar6 = *(uint *)(&DAT_1014a6f0 + (uVar5 + (*(uint *)(iVar2 + 0x550) & 0xf) * 8) * 4) | uVar6;
    }
    if (*(char *)(iVar3 + 0x1014a632) != '\0') {
      uVar6 = *(uint *)(&DAT_1014a6f0 + (uVar5 + (*(uint *)(iVar2 + 0x5ac) & 0xf) * 8) * 4) | uVar6;
    }
    iVar3 = (*(uint *)(iVar2 + 0x554) & 0x1f) * 3;
    if (*(char *)(iVar3 + 0x1014a630) != '\0') {
      uVar6 = *(uint *)(&DAT_1014a6f0 + (uVar5 + (*(uint *)(iVar2 + 0x558) & 0xf) * 8) * 4) | uVar6;
    }
    if (*(char *)(iVar3 + 0x1014a631) != '\0') {
      uVar6 = *(uint *)(&DAT_1014a6f0 + (uVar5 + (*(uint *)(iVar2 + 0x55c) & 0xf) * 8) * 4) | uVar6;
    }
    if (*(char *)(iVar3 + 0x1014a632) != '\0') {
      uVar6 = *(uint *)(&DAT_1014a6f0 + (uVar5 + (*(uint *)(iVar2 + 0x5b0) & 0xf) * 8) * 4) | uVar6;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 8);
  if (uVar6 == 0) {
    uVar6 = 2;
  }
  uVar4 = FUN_10027240(param_1,param_2,uVar6);
  return uVar4;
}

