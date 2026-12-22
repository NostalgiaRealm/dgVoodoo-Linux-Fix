/*
 * FUN_1001fa90 at 1001fa90
 * undefined FUN_1001fa90(void)
 * Address ranges: 1001fa90-1001fbf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1001fa90(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  code *extraout_w11;
  uint uVar8;
  uint uVar9;
  char cVar10;
  
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (param_2 == 0) {
    uVar8 = 0;
  }
  else if (param_2 == 1) {
    uVar8 = 1;
  }
  else if (param_2 == 2) {
    uVar8 = 2;
  }
  else {
    uVar8 = 0xffffffff;
    cVar10 = '\0';
    if (param_2 != 6) {
      if (param_2 != 7) {
        return 0xffffffff;
      }
      cVar10 = '\x01';
    }
    iVar2 = *(int *)(param_1 + 4);
    bVar4 = cVar10 != '\0';
    iVar6 = 0x2a18;
    if (bVar4) {
      iVar6 = 0x2a2c;
    }
    iVar5 = 0x2a24;
    if (bVar4) {
      iVar5 = 0x2a38;
    }
    iVar7 = 0x2a20;
    iVar1 = iVar7;
    if (bVar4) {
      iVar1 = 0x2a34;
    }
    if (*(int *)(iVar2 + iVar5) != *(int *)(iVar2 + iVar1)) {
      if (cVar10 != '\0') {
        iVar7 = 0x2a34;
      }
      uVar9 = 3;
      do {
        (*pcVar3)();
        iVar5 = (*extraout_w11)(param_1,uVar9);
        if (((*(int *)(iVar5 + 0x18) == *(int *)(iVar2 + iVar7)) &&
            (*(int *)(iVar5 + 0x1c) == *(int *)(iVar2 + iVar6 + 0xc))) &&
           (cVar10 == *(char *)(iVar5 + 0x48))) {
          return uVar9;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < 7);
    }
  }
  return uVar8;
}

