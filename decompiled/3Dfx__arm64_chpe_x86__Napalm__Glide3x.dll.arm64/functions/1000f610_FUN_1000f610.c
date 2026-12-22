/*
 * FUN_1000f610 at 1000f610
 * undefined FUN_1000f610(void)
 * Address ranges: 1000f610-1000f8fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000f610(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  code *extraout_w11;
  undefined1 auVar10 [16];
  
  iVar2 = *(int *)(param_1 + 0xc);
  iVar3 = *(int *)(iVar2 + 0x191);
  bVar7 = *(int *)(iVar2 + 0x199) == 1;
  bVar8 = *(int *)(iVar2 + 0x199) == 0xf;
  if ((((iVar3 == 1 || iVar3 == 0xf) && (*(int *)(iVar2 + 0x195) != 0)) ||
      ((bVar7 || bVar8 && (*(int *)(iVar2 + 0x19d) != 0)))) ||
     ((((*(int *)(iVar2 + 0x1a1) == 1 || *(int *)(iVar2 + 0x1a1) == 0xf ||
        (*(int *)(iVar2 + 0x1a9) == 1 || *(int *)(iVar2 + 0x1a9) == 0xf)) ||
       ((*(int *)(iVar2 + 0x169) == 1 || *(int *)(iVar2 + 0x169) == 0xf &&
        (*(int *)(iVar2 + 0x16d) != 0)))) ||
      ((((*(int *)(iVar2 + 0x171) == 1 || *(int *)(iVar2 + 0x171) == 0xf &&
         (*(int *)(iVar2 + 0x175) != 0)) ||
        (iVar4 = *(int *)(iVar2 + 0x179), iVar4 == 1 || iVar4 == 0xf)) ||
       (((iVar5 = *(int *)(iVar2 + 0x181), iVar5 == 1 || iVar5 == 0xf ||
         (iVar4 == 2 && (bVar7 || bVar8))) ||
        ((iVar4 == 3 && (iVar3 == 1 || iVar3 == 0xf) || (uVar9 = 0, iVar5 == 2 && (bVar7 || bVar8)))
        )))))))) {
    uVar9 = 1;
  }
  puVar1 = (uint *)(iVar2 + 0x3cc);
  *puVar1 = uVar9;
  if (uVar9 == 1) {
    if (((*(int *)(iVar2 + 0x1f6) - 0xdU < 2) || (*(int *)(iVar2 + 0x1fe) - 0xdU < 2)) ||
       (((*(int *)(iVar2 + 0x206) - 0xdU < 2 ||
         (((*(int *)(iVar2 + 0x20e) - 0xdU < 2 || (*(int *)(iVar2 + 0x21e) - 0xdU < 2)) ||
          (*(int *)(iVar2 + 0x226) - 0xdU < 2)))) ||
        ((*(int *)(iVar2 + 0x22e) - 0xdU < 2 || (*(int *)(iVar2 + 0x236) - 0xdU < 2)))))) {
      if ((*(int *)(iVar2 + 0x293) - 0xdU < 2) ||
         (((*(int *)(iVar2 + 0x29b) - 0xdU < 2 || (*(int *)(iVar2 + 0x2a3) - 0xdU < 2)) ||
          ((*(int *)(iVar2 + 0x2ab) - 0xdU < 2 ||
           ((((*(int *)(iVar2 + 699) - 0xdU < 2 || (*(int *)(iVar2 + 0x2c3) - 0xdU < 2)) ||
             (*(int *)(iVar2 + 0x2cb) - 0xdU < 2)) ||
            (uVar9 = 2, *(int *)(iVar2 + 0x2d3) - 0xdU < 2)))))))) {
        uVar9 = 3;
      }
      *puVar1 = uVar9;
    }
    else {
      uVar9 = 1;
      *puVar1 = 1;
    }
  }
  uVar6 = *(uint *)(*(int *)(iVar2 + 4) + 0x33);
  if (uVar6 < uVar9) {
    *puVar1 = uVar6;
    uVar9 = uVar6;
  }
  auVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(*(int *)(param_1 + 0xc),uVar9);
  (*extraout_w11)(auVar10._0_8_ & 0xffffffff,auVar10._8_8_ & 0xffffffff);
  return;
}

