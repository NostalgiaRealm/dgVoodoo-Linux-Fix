/*
 * FUN_10056d40 at 10056d40
 * undefined FUN_10056d40(void)
 * Address ranges: 10056d40-1005712f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10056d40(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  
  iVar5 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar5 == 0) {
    FUN_10001be0(0);
  }
  piVar1 = (int *)(param_1 + 4);
  iVar5 = *piVar1;
  uVar9 = 0x8876024a;
  piVar2 = (int *)(iVar5 + 0x94);
  if (((*piVar2 != 0) && (uVar9 = 0x887601c2, *(char *)(param_1 + 8) == '\0')) &&
     (uVar9 = 0x80070057, param_2 != 0 && param_2 == *piVar2)) {
    (*(code *)PTR_FUN_100c902c)();
    pbVar3 = (byte *)(iVar5 + 0xad);
    *pbVar3 = 1;
    if (*(int *)(iVar5 + 0x9c) != *(int *)(iVar5 + 0x20)) {
      iVar6 = *piVar1;
      if (((*(char *)(iVar6 + 0xad) != '\0') && (iVar7 = *(int *)(iVar6 + 0x9c), iVar7 != 0)) &&
         (*(char *)(iVar6 + 0xac) == '\0')) {
        iVar8 = *(int *)(iVar6 + 0xa4);
        uVar4 = *(uint *)(iVar6 + 0x68);
        if (*(int *)(iVar6 + 0xa8) == *(int *)(iVar6 + 0xa0)) {
          FUN_1009f000(iVar7,iVar8,(*(uint *)(iVar6 + 0x80) >> 3) * uVar4 * *(int *)(iVar6 + 100));
        }
        else {
          uVar10 = 0;
          if (uVar4 != 0) {
            do {
              FUN_1009f000(iVar7,iVar8,(uint)(*(int *)(iVar6 + 0x80) * *(int *)(iVar6 + 100)) >> 3);
              uVar10 = uVar10 + 1;
              iVar8 = *(int *)(iVar6 + 0xa8) + iVar8;
              iVar7 = *(int *)(iVar6 + 0xa0) + iVar7;
            } while (uVar10 < *(uint *)(iVar6 + 0x68));
          }
        }
      }
      *(char *)(iVar6 + 0xad) = '\0';
      *(undefined1 *)(*piVar1 + 0xae) = 0;
      if ((*(uint *)(param_1 + 0x154) >> 0xb & 1) == 0) {
        *(undefined8 *)(*piVar1 + 0x9c) = 0;
      }
    }
    iVar6 = *piVar1;
    if ((*(uint *)(iVar6 + 200) >> 7 & 1) == 0) {
      uVar9 = 0x80004005;
      iVar6 = FUN_100559f8(param_1,0);
      if (iVar6 < 0) goto LAB_100570fc;
      (*(code *)PTR_FUN_100c9058)(*piVar2,*(undefined4 *)(iVar5 + 0x98));
      (*(code *)PTR_FUN_100c901c)(*piVar2);
      *piVar2 = 0;
      uVar4 = *(uint *)(iVar5 + 0x34);
      *pbVar3 = *pbVar3 & ((byte)(uVar4 >> 2) ^ 0xff) & 1;
      if ((uVar4 >> 2 & 1) != 0) {
        *(uint *)(iVar5 + 0x34) = uVar4 & 0xfffffffd;
      }
      iVar5 = *piVar1;
      if ((*(char *)(iVar5 + 0xad) != '\0') && (*(int *)(iVar5 + 0x9c) != 0)) {
        FUN_10007290(iVar5,0,0);
      }
    }
    else {
      if (((*(char *)(iVar6 + 0xad) != '\0') && (iVar7 = *(int *)(iVar6 + 0x9c), iVar7 != 0)) &&
         (*(char *)(iVar6 + 0xac) == '\0')) {
        iVar8 = *(int *)(iVar6 + 0xa4);
        uVar4 = *(uint *)(iVar6 + 0x68);
        if (*(int *)(iVar6 + 0xa8) == *(int *)(iVar6 + 0xa0)) {
          FUN_1009f000(iVar7,iVar8,(*(uint *)(iVar6 + 0x80) >> 3) * uVar4 * *(int *)(iVar6 + 100));
        }
        else {
          uVar10 = 0;
          if (uVar4 != 0) {
            do {
              FUN_1009f000(iVar7,iVar8,(uint)(*(int *)(iVar6 + 0x80) * *(int *)(iVar6 + 100)) >> 3);
              uVar10 = uVar10 + 1;
              iVar8 = *(int *)(iVar6 + 0xa8) + iVar8;
              iVar7 = *(int *)(iVar6 + 0xa0) + iVar7;
            } while (uVar10 < *(uint *)(iVar6 + 0x68));
          }
        }
      }
      *(char *)(iVar6 + 0xad) = '\0';
      FUN_10056470(param_1);
      (*(code *)PTR_FUN_100c9058)(*piVar2,*(undefined4 *)(iVar5 + 0x98));
      (*(code *)PTR_FUN_100c901c)(*piVar2);
      *piVar2 = 0;
      *(uint *)(*piVar1 + 200) = *(uint *)(*piVar1 + 200) & 0xffffff7f;
    }
    uVar9 = 0;
  }
LAB_100570fc:
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar9;
}

