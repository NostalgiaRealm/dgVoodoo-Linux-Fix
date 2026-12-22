/*
 * FUN_100202d8 at 100202d8
 * undefined FUN_100202d8(void)
 * Address ranges: 100202d8-1002043b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100202d8(int param_1,int param_2)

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
    iVar6 = 0x2b54;
    if (bVar4) {
      iVar6 = 0x2b68;
    }
    iVar5 = 0x2b60;
    if (bVar4) {
      iVar5 = 0x2b74;
    }
    iVar7 = 0x2b5c;
    iVar1 = iVar7;
    if (bVar4) {
      iVar1 = 0x2b70;
    }
    if (*(int *)(iVar2 + iVar5) != *(int *)(iVar2 + iVar1)) {
      if (cVar10 != '\0') {
        iVar7 = 0x2b70;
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

