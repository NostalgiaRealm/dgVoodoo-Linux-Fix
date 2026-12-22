/*
 * FUN_180049350 at 180049350
 * ulonglong __fastcall FUN_180049350(longlong param_1, byte param_2, byte param_3, int param_4)
 * Address ranges: 180049350-1800497ad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180049350(longlong param_1,byte param_2,byte param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  byte bVar7;
  ulonglong uVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  undefined4 *puVar14;
  ulonglong uVar13;
  
  if (*(int *)(param_1 + 0x94) == 0) {
    if (*(int *)(param_1 + 0x74) == 0) {
      if ((param_2 != 0 || param_3 != 0) ||
         ((uVar8 = 0, param_4 != 0 && (param_4 != *(int *)(param_1 + 0x80))))) {
        if (*(int *)(*(longlong *)(param_1 + 0xf710) + 0x34) != 0) {
          *(undefined4 *)(*(longlong *)(param_1 + 0xf710) + 0x34) = 0;
        }
        if (*(int *)(*(longlong *)(param_1 + 0xf718) + 0x34) != 0) {
          *(undefined4 *)(*(longlong *)(param_1 + 0xf718) + 0x34) = 0;
        }
        uVar8 = FUN_1800491d0(param_1,param_2,param_3,param_4);
      }
      return uVar8 & 0xffffffffffffff00;
    }
    uVar8 = 0;
    if (*(int *)(*(longlong *)(param_1 + 0xf710) + 0x34) != 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0xf710) + 0x34) = 0;
    }
    if (*(int *)(*(longlong *)(param_1 + 0xf718) + 0x34) != 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0xf718) + 0x34) = 0;
    }
    LOCK();
    piVar1 = (int *)(*(longlong *)(param_1 + 0xf718) + 0x38);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    *(byte *)(param_1 + 0xf68f) =
         *(byte *)(param_1 + 0xf68f) | *(int *)(*(longlong *)(param_1 + 0xf718) + 0x6c) != 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0xf718) + 0x6c) = 0;
    bVar7 = FUN_1800474a0(param_1);
    if (bVar7 == 0) goto LAB_18004970a;
    uVar2 = *(undefined4 *)(param_1 + 0x74);
    lVar10 = 0x70;
    if (*(longlong *)(param_1 + 0xff38) != *(longlong *)(param_1 + 0xf718)) {
      lVar10 = 0x98;
    }
    lVar11 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
    uVar3 = *(undefined4 *)(param_1 + lVar10);
    iVar9 = *(int *)(lVar11 + 0xb28);
    if (iVar9 != 0) {
      iVar5 = *(int *)(lVar11 + 0x67c);
      uVar6 = *(undefined8 *)(lVar11 + 0xb20);
      *(int *)(lVar11 + 0x67c) = iVar5 + 1;
      if (((iVar5 == 0) && (*(longlong *)(lVar11 + 0xb10) != 0)) &&
         (uVar13 = uVar8, *(int *)(lVar11 + 0xba8) != 0)) {
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar11 + 0xba0) + uVar13 * 8))();
          uVar12 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar12;
        } while (uVar12 < *(uint *)(lVar11 + 0xba8));
      }
      (**(code **)(**(longlong **)(lVar11 + 0x688) + 0xd0))
                (*(longlong **)(lVar11 + 0x688),iVar9,uVar6);
      *(undefined4 *)(lVar11 + 0xb28) = 0;
    }
    iVar9 = *(int *)(lVar11 + 0x67c);
    *(int *)(lVar11 + 0x67c) = iVar9 + 1;
    if (((iVar9 == 0) && (*(longlong *)(lVar11 + 0xb10) != 0)) && (*(int *)(lVar11 + 0xba8) != 0)) {
      do {
        (**(code **)**(undefined8 **)(*(longlong *)(lVar11 + 0xba0) + uVar8 * 8))();
        uVar12 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar12;
      } while (uVar12 < *(uint *)(lVar11 + 0xba8));
    }
    (**(code **)(**(longlong **)(lVar11 + 0x688) + 0x60))
              (*(longlong **)(lVar11 + 0x688),uVar2,1,uVar3,0);
  }
  else {
    uVar8 = 0;
    if (*(int *)(*(longlong *)(param_1 + 0xf710) + 0x34) != 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0xf710) + 0x34) = 0;
    }
    if (*(int *)(*(longlong *)(param_1 + 0xf718) + 0x34) != 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0xf718) + 0x34) = 0;
    }
    if (*(int *)(param_1 + 0x74) != 0) {
      LOCK();
      piVar1 = (int *)(*(longlong *)(param_1 + 0xf718) + 0x38);
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      *(byte *)(param_1 + 0xf68f) =
           *(byte *)(param_1 + 0xf68f) | *(int *)(*(longlong *)(param_1 + 0xf718) + 0x6c) != 0;
      *(undefined4 *)(*(longlong *)(param_1 + 0xf718) + 0x6c) = 0;
    }
    LOCK();
    piVar1 = (int *)(*(longlong *)(param_1 + 0xf710) + 0x38);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    bVar7 = FUN_1800474a0(param_1);
    if (bVar7 == 0) goto LAB_18004970a;
    uVar2 = *(undefined4 *)(param_1 + 0x94);
    lVar10 = 0x70;
    if (*(longlong *)(param_1 + 0xff38) != *(longlong *)(param_1 + 0xf718)) {
      lVar10 = 0x98;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x90);
    lVar11 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
    uVar4 = *(undefined4 *)(lVar10 + param_1);
    iVar9 = *(int *)(lVar11 + 0xb28);
    if (iVar9 != 0) {
      iVar5 = *(int *)(lVar11 + 0x67c);
      uVar6 = *(undefined8 *)(lVar11 + 0xb20);
      *(int *)(lVar11 + 0x67c) = iVar5 + 1;
      if (((iVar5 == 0) && (*(longlong *)(lVar11 + 0xb10) != 0)) &&
         (uVar13 = uVar8, *(int *)(lVar11 + 0xba8) != 0)) {
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar11 + 0xba0) + uVar13 * 8))();
          uVar12 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar12;
        } while (uVar12 < *(uint *)(lVar11 + 0xba8));
      }
      (**(code **)(**(longlong **)(lVar11 + 0x688) + 0xd0))
                (*(longlong **)(lVar11 + 0x688),iVar9,uVar6);
      *(undefined4 *)(lVar11 + 0xb28) = 0;
    }
    iVar9 = *(int *)(lVar11 + 0x67c);
    *(int *)(lVar11 + 0x67c) = iVar9 + 1;
    if (((iVar9 == 0) && (*(longlong *)(lVar11 + 0xb10) != 0)) && (*(int *)(lVar11 + 0xba8) != 0)) {
      do {
        (**(code **)**(undefined8 **)(*(longlong *)(lVar11 + 0xba0) + uVar8 * 8))();
        uVar12 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar12;
      } while (uVar12 < *(uint *)(lVar11 + 0xba8));
    }
    (**(code **)(**(longlong **)(lVar11 + 0x688) + 0x68))
              (*(longlong **)(lVar11 + 0x688),uVar2,1,uVar3,uVar4,0);
  }
  iVar9 = 1;
  if (*(char *)(lVar11 + 0x674) != '\0') {
    iVar9 = 8;
  }
  iVar9 = *(int *)(lVar11 + 0x678) + iVar9;
  *(undefined1 *)(lVar11 + 0x674) = 0;
  *(int *)(lVar11 + 0x678) = iVar9;
  if (((*(int *)(lVar11 + 0x680) <= iVar9) && (*(longlong *)(lVar11 + 0xb10) != 0)) &&
     (*(int *)(lVar11 + 0x684) == 0)) {
    FUN_1800e0ec4(lVar11 + 8,'\0');
  }
LAB_18004970a:
  lVar10 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
  piVar1 = (int *)(lVar10 + 0x684);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(int *)(lVar10 + 0x680) <= *(int *)(lVar10 + 0x678))) {
    FUN_1800e0ec4(lVar10 + 8,'\0');
  }
  FUN_1800491d0(param_1,param_2,param_3,param_4);
  puVar14 = (undefined4 *)(param_1 + 0x30);
  for (lVar10 = 8; lVar10 != 0; lVar10 = lVar10 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  return 0;
}

