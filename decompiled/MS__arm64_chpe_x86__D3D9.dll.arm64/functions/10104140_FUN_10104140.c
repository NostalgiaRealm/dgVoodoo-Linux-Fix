/*
 * FUN_10104140 at 10104140
 * undefined FUN_10104140(void)
 * Address ranges: 10104140-10104327
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10104140(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  
  piVar3 = (int *)(param_1 + -0x58);
  iVar2 = *piVar3;
  uVar8 = 0x8876086c;
  piVar1 = (int *)(iVar2 + 0x94);
  if (*piVar1 != 0 && *piVar1 == param_2) {
    (*(code *)PTR_FUN_1019101c)();
    *(undefined1 *)(iVar2 + 0xad) = 1;
    if (*(int *)(iVar2 + 0x9c) != *(int *)(iVar2 + 0x20)) {
      iVar4 = *piVar3;
      if (((*(char *)(iVar4 + 0xad) != '\0') && (iVar6 = *(int *)(iVar4 + 0x9c), iVar6 != 0)) &&
         (*(char *)(iVar4 + 0xac) == '\0')) {
        iVar7 = *(int *)(iVar4 + 0xa4);
        uVar5 = *(uint *)(iVar4 + 0x68);
        if (*(int *)(iVar4 + 0xa8) == *(int *)(iVar4 + 0xa0)) {
          FUN_10156540(iVar6,iVar7,(*(uint *)(iVar4 + 0x80) >> 3) * uVar5 * *(int *)(iVar4 + 100));
        }
        else if (uVar5 != 0) {
          uVar5 = 0;
          do {
            FUN_10156540(iVar6,iVar7,(uint)(*(int *)(iVar4 + 0x80) * *(int *)(iVar4 + 100)) >> 3);
            uVar5 = uVar5 + 1;
            iVar7 = *(int *)(iVar4 + 0xa8) + iVar7;
            iVar6 = *(int *)(iVar4 + 0xa0) + iVar6;
          } while (uVar5 < *(uint *)(iVar4 + 0x68));
        }
      }
      *(char *)(iVar4 + 0xad) = '\0';
      *(undefined1 *)(*piVar3 + 0xae) = 0;
      *(undefined8 *)(*piVar3 + 0x9c) = 0;
    }
    uVar8 = 0x8876086c;
    iVar4 = FUN_100210b0(param_1 + -0x5c);
    if (-1 < iVar4) {
      (*(code *)PTR_FUN_10191034)(*piVar1,*(undefined4 *)(iVar2 + 0x98));
      (*(code *)PTR_FUN_10191014)(*piVar1);
      *piVar1 = 0;
      uVar8 = 0;
    }
  }
  return uVar8;
}

