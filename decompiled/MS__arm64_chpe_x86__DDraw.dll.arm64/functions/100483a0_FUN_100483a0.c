/*
 * FUN_100483a0 at 100483a0
 * undefined FUN_100483a0(void)
 * Address ranges: 100483a0-10048507
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100483a0(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  piVar1 = (int *)(param_1 + 8);
  do {
    iVar3 = *piVar1 + -1;
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar7) {
      *piVar1 = iVar3;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar3 == 0) {
    iVar5 = *(int *)(param_1 + 0xc);
    puVar2 = (uint *)(iVar5 + 0x138);
    uVar9 = *puVar2;
    if (*(char *)(iVar5 + 0x14f) == '\0') {
      uVar10 = 0;
      if (uVar9 != 0) {
        do {
          piVar1 = (int *)(*(int *)(iVar5 + 0x134) + uVar10 * 4);
          if (*piVar1 == param_1) {
            *piVar1 = 0;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < *puVar2);
      }
    }
    else {
      if (uVar9 != 0) {
        uVar10 = 0;
LAB_100483fc:
        uVar8 = uVar10 + 1;
        if (*(int *)(*(int *)(iVar5 + 0x134) + uVar10 * 4) != param_1) goto code_r0x10048410;
        if (uVar8 < uVar9) {
          do {
            puVar4 = (undefined4 *)(*(int *)(iVar5 + 0x134) + uVar8 * 4);
            uVar8 = uVar8 + 1;
            puVar4[-1] = *puVar4;
          } while (uVar8 < *puVar2);
        }
        *puVar2 = *puVar2 - 1;
      }
LAB_10048464:
      uVar9 = 0;
      if (*(uint *)(iVar5 + 300) != 0) {
        do {
          piVar1 = (int *)(*(int *)(*(int *)(iVar5 + 0x128) + uVar9 * 4) + 0x108);
          if (*piVar1 == param_1) {
            *piVar1 = 0;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(iVar5 + 300));
      }
    }
    FUN_10048260(param_1);
    FUN_1009ecc0(param_1,0x414);
  }
  return iVar3;
code_r0x10048410:
  uVar10 = uVar8;
  if (uVar9 <= uVar8) goto LAB_10048464;
  goto LAB_100483fc;
}

