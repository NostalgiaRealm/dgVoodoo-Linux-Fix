/*
 * FUN_1003ed80 at 1003ed80
 * undefined __thiscall FUN_1003ed80(void * this, undefined4 param_1, char param_2)
 * Address ranges: 1003ed80-1003f587
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003ed80(void *this,undefined4 param_1,char param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  
  if ((*(char *)((int)this + 0xfd9a) == '\0') && (param_2 == '\0')) goto LAB_1003f02d;
  if (*(char *)((int)this + 0x7642) == '\0') {
    bVar7 = -(*(int *)((int)this + 0xfbc4) != 0) & 2U | *(int *)((int)this + 0xfbc0) != 0;
    if (bVar7 != 0) {
      iVar11 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1344);
      if (bVar7 == 1) {
        uVar8 = *(uint *)(iVar11 + 0x24);
        uVar5 = 0;
        if (uVar8 != 0) {
          do {
            if (*(int *)(iVar11 + 0x28 + uVar5 * 4) == *(int *)((int)this + 0xfbc0)) break;
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar8);
        }
        if (uVar5 == uVar8) {
          iVar3 = *(int *)(iVar11 + 0x628);
          *(int *)(iVar11 + 0x628) = iVar3 + 1;
          if (((iVar3 == 0) && (*(int *)(iVar11 + 0x8e0) != 0)) &&
             (uVar8 = 0, *(int *)(iVar11 + 0x958) != 0)) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar11 + 0x954) + uVar8 * 4))();
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(iVar11 + 0x958));
          }
          goto LAB_1003eff8;
        }
      }
      else {
        uVar8 = *(uint *)(iVar11 + 0x24);
        if (bVar7 != 2) {
          uVar5 = 0;
LAB_1003eea0:
          uVar6 = 0;
          if (uVar8 != 0) {
            do {
              if (*(int *)(iVar11 + 0x28 + uVar6 * 4) == *(int *)((int)this + uVar5 * 4 + 0xfbc0))
              goto LAB_1003eebf;
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar8);
          }
          if (uVar6 != uVar8) goto LAB_1003eebf;
          iVar3 = *(int *)(iVar11 + 0x628);
          *(int *)(iVar11 + 0x628) = iVar3 + 1;
          if (((iVar3 == 0) && (*(int *)(iVar11 + 0x8e0) != 0)) &&
             (uVar8 = 0, *(int *)(iVar11 + 0x958) != 0)) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar11 + 0x954) + uVar8 * 4))();
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(iVar11 + 0x958));
          }
          (**(code **)(**(int **)(iVar11 + 0x638) + 0x70))
                    (*(int **)(iVar11 + 0x638),2,(undefined4 *)((int)this + 0xfbc0));
          *(undefined1 *)(iVar11 + 0x620) = 1;
          *(undefined4 *)(iVar11 + 0x24) = 2;
          uVar2 = *(undefined4 *)((int)this + 0xfbc4);
          *(undefined4 *)(iVar11 + 0x28) = *(undefined4 *)((int)this + 0xfbc0);
          *(undefined4 *)(iVar11 + 0x2c) = uVar2;
          goto LAB_1003f026;
        }
        uVar5 = 0;
        if (uVar8 != 0) {
          do {
            if (*(int *)(iVar11 + 0x28 + uVar5 * 4) == *(int *)((int)this + 0xfbc4))
            goto LAB_1003f026;
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar8);
        }
        if (uVar5 == uVar8) {
          iVar3 = *(int *)(iVar11 + 0x628);
          *(int *)(iVar11 + 0x628) = iVar3 + 1;
          if (((iVar3 == 0) && (*(int *)(iVar11 + 0x8e0) != 0)) &&
             (uVar8 = 0, *(int *)(iVar11 + 0x958) != 0)) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar11 + 0x954) + uVar8 * 4))();
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(iVar11 + 0x958));
          }
          puVar9 = (undefined4 *)((int)this + 0xfbc4);
          goto LAB_1003effe;
        }
      }
    }
  }
  else if (*(int *)((int)this + 0xfa7c) != 0) {
    iVar11 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1344);
    uVar5 = 0;
    uVar8 = *(uint *)(iVar11 + 0x24);
    if (uVar8 != 0) {
      do {
        if (*(int *)(iVar11 + 0x28 + uVar5 * 4) == *(int *)((int)this + 0xfbc0)) goto LAB_1003f026;
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar8);
    }
    if (uVar5 == uVar8) {
      iVar3 = *(int *)(iVar11 + 0x628);
      *(int *)(iVar11 + 0x628) = iVar3 + 1;
      if (((iVar3 == 0) && (*(int *)(iVar11 + 0x8e0) != 0)) &&
         (uVar8 = 0, *(int *)(iVar11 + 0x958) != 0)) {
        do {
          (**(code **)**(undefined4 **)(*(int *)(iVar11 + 0x954) + uVar8 * 4))();
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(iVar11 + 0x958));
      }
LAB_1003eff8:
      puVar9 = (undefined4 *)((int)this + 0xfbc0);
LAB_1003effe:
      (**(code **)(**(int **)(iVar11 + 0x638) + 0x70))(*(int **)(iVar11 + 0x638),1,puVar9);
      *(undefined1 *)(iVar11 + 0x620) = 1;
      *(undefined4 *)(iVar11 + 0x24) = 1;
      *(undefined4 *)(iVar11 + 0x28) = *puVar9;
    }
  }
LAB_1003f026:
  *(undefined1 *)((int)this + 0xfd9a) = 0;
LAB_1003f02d:
  piVar10 = (int *)((int)this + 0xf6b8);
  if (*(char *)((int)this + 0xfd9f) != '\0') {
    if (*(char *)((int)this + 0xfdab) != '\0') {
      iVar11 = *(int *)((int)this + 0xf8a0);
      iVar3 = *(int *)((int)this + 0xf8a4);
      iVar4 = *(int *)(*piVar10 + 0x1344);
      if ((iVar11 != *(int *)(iVar4 + 0x58)) || (iVar3 != *(int *)(iVar4 + 0x5c))) {
        FUN_100bac42(iVar4);
        (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),4,iVar11,iVar3);
        *(int *)(iVar4 + 0x58) = iVar11;
        *(undefined1 *)(iVar4 + 0x620) = 1;
        *(int *)(iVar4 + 0x5c) = iVar3;
      }
    }
    *(undefined1 *)((int)this + 0xfd9f) = 0;
  }
  pbVar1 = (byte *)((int)this + 0xfd9c);
  *pbVar1 = *pbVar1 | *(byte *)((int)this + 0xfd9d);
  if (*pbVar1 != 0) {
    if (*(char *)((int)this + 0x7642) == '\0') {
      if ((*(int *)((int)this + 0xfd7c) != 0) || (*(char *)((int)this + 0xfd9e) != '\0')) {
        iVar11 = *(int *)((int)this + 0xf8c0);
        iVar3 = *(int *)((int)this + 0xf8c4);
        iVar4 = *(int *)(*piVar10 + 0x1344);
        if ((iVar11 != *(int *)(iVar4 + 0x78)) || (iVar3 != *(int *)(iVar4 + 0x7c))) {
          FUN_100bac42(iVar4);
          (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),8,iVar11,iVar3);
          *(int *)(iVar4 + 0x78) = iVar11;
          *(undefined1 *)(iVar4 + 0x620) = 1;
          *(int *)(iVar4 + 0x7c) = iVar3;
        }
      }
      if ((*(int *)((int)this + 0xfd80) != 0) || (*(char *)((int)this + 0xfd9e) != '\0')) {
        iVar11 = *(int *)((int)this + 0xf8c0);
        iVar3 = *(int *)((int)this + 0xf8c4);
        iVar4 = *(int *)(*piVar10 + 0x1344);
        if ((iVar11 != *(int *)(iVar4 + 0x80)) || (iVar3 != *(int *)(iVar4 + 0x84))) {
          FUN_100bac42(iVar4);
          (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),9,iVar11,iVar3);
          *(int *)(iVar4 + 0x80) = iVar11;
          *(undefined1 *)(iVar4 + 0x620) = 1;
          *(int *)(iVar4 + 0x84) = iVar3;
        }
      }
      if ((*(int *)((int)this + 0xfd84) != 0) || (*(char *)((int)this + 0xfd9e) != '\0')) {
        iVar11 = *(int *)((int)this + 0xf8c0);
        iVar3 = *(int *)((int)this + 0xf8c4);
        iVar4 = *(int *)(*piVar10 + 0x1344);
        if ((iVar11 != *(int *)(iVar4 + 0x88)) || (iVar3 != *(int *)(iVar4 + 0x8c))) {
          FUN_100bac42(iVar4);
          (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),10,iVar11,iVar3);
          *(int *)(iVar4 + 0x88) = iVar11;
          *(undefined1 *)(iVar4 + 0x620) = 1;
          *(int *)(iVar4 + 0x8c) = iVar3;
        }
      }
      *(undefined4 *)((int)this + 0xf660) = 0;
      if (((*(int *)((int)this + 0xfd2c) != 0) || (*(int *)((int)this + 0xfd54) != 0)) ||
         (*(char *)((int)this + 0xfd9e) != '\0')) {
        iVar11 = *(int *)((int)this + 0xf8d8);
        iVar3 = *(int *)((int)this + 0xf8dc);
        iVar4 = *(int *)(*piVar10 + 0x1344);
        if ((iVar11 != *(int *)(iVar4 + 0xa0)) || (iVar3 != *(int *)(iVar4 + 0xa4))) {
          FUN_100bac42(iVar4);
          (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),0xd,iVar11,iVar3)
          ;
          *(int *)(iVar4 + 0xa0) = iVar11;
          *(undefined1 *)(iVar4 + 0x620) = 1;
          *(int *)(iVar4 + 0xa4) = iVar3;
        }
      }
      if (((*(int *)((int)this + 0xfd30) != 0) || (*(int *)((int)this + 0xfd58) != 0)) ||
         (*(char *)((int)this + 0xfd9e) != '\0')) {
        iVar11 = *(int *)((int)this + 0xf8d8);
        iVar3 = *(int *)((int)this + 0xf8dc);
        iVar4 = *(int *)(*piVar10 + 0x1344);
        if ((iVar11 != *(int *)(iVar4 + 0xa8)) || (iVar3 != *(int *)(iVar4 + 0xac))) {
          FUN_100bac42(iVar4);
          (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),0xe,iVar11,iVar3)
          ;
          *(int *)(iVar4 + 0xa8) = iVar11;
          *(undefined1 *)(iVar4 + 0x620) = 1;
          *(int *)(iVar4 + 0xac) = iVar3;
        }
      }
      if (((*(int *)((int)this + 0xfd34) != 0) || (*(int *)((int)this + 0xfd5c) != 0)) ||
         (*(char *)((int)this + 0xfd9e) != '\0')) {
        iVar11 = *(int *)((int)this + 0xf8d8);
        iVar3 = *(int *)((int)this + 0xf8dc);
        iVar4 = *(int *)(*piVar10 + 0x1344);
        if ((iVar11 != *(int *)(iVar4 + 0xb0)) || (iVar3 != *(int *)(iVar4 + 0xb4))) {
          FUN_100bac42(iVar4);
          (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),0xf,iVar11,iVar3)
          ;
          *(int *)(iVar4 + 0xb0) = iVar11;
          *(undefined1 *)(iVar4 + 0x620) = 1;
          *(int *)(iVar4 + 0xb4) = iVar3;
        }
      }
      *(undefined4 *)((int)this + 0xf698) = 0;
      *(undefined1 *)((int)this + 0xfd9e) = 0;
    }
    else if (*(int *)((int)this + 0xfa7c) != 0) {
      iVar11 = *(int *)((int)this + 0xf8c0);
      iVar3 = *(int *)((int)this + 0xf8c4);
      iVar4 = *(int *)(*piVar10 + 0x1344);
      if ((iVar11 != *(int *)(iVar4 + 0x78)) || (iVar3 != *(int *)(iVar4 + 0x7c))) {
        FUN_100bac42(iVar4);
        (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),8,iVar11,iVar3);
        *(int *)(iVar4 + 0x78) = iVar11;
        *(undefined1 *)(iVar4 + 0x620) = 1;
        *(int *)(iVar4 + 0x7c) = iVar3;
      }
    }
    *(undefined2 *)((int)this + 0xfd9c) = 0;
  }
  if (((*(char *)((int)this + 0xfda3) != '\0') || (param_2 != '\0')) &&
     (*(char *)((int)this + 0x7642) == '\0')) {
    if ((*(int *)((int)this + 0xfd70) != 0) || (*(char *)((int)this + 0xfda2) != '\0')) {
      iVar11 = *(int *)((int)this + 0xf8c8);
      iVar3 = *(int *)((int)this + 0xf8cc);
      iVar4 = *(int *)(*piVar10 + 0x1344);
      if ((iVar11 != *(int *)(iVar4 + 0x90)) || (iVar3 != *(int *)(iVar4 + 0x94))) {
        FUN_100bac42(iVar4);
        (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),0xb,iVar11,iVar3);
        *(int *)(iVar4 + 0x90) = iVar11;
        *(undefined1 *)(iVar4 + 0x620) = 1;
        *(int *)(iVar4 + 0x94) = iVar3;
      }
    }
    if ((*(int *)((int)this + 0xfd74) != 0) || (*(char *)((int)this + 0xfda2) != '\0')) {
      iVar11 = *(int *)((int)this + 0xf8c8);
      iVar3 = *(int *)((int)this + 0xf8cc);
      iVar4 = *(int *)(*piVar10 + 0x1344);
      if ((iVar11 != *(int *)(iVar4 + 0x98)) || (iVar3 != *(int *)(iVar4 + 0x9c))) {
        FUN_100bac42(iVar4);
        (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),0xc,iVar11,iVar3);
        *(int *)(iVar4 + 0x98) = iVar11;
        *(undefined1 *)(iVar4 + 0x620) = 1;
        *(int *)(iVar4 + 0x9c) = iVar3;
      }
    }
    if ((*(int *)((int)this + 0xfd20) != 0) || (*(int *)((int)this + 0xfd48) != 0)) {
      iVar11 = *(int *)((int)this + 0xf8e0);
      iVar3 = *(int *)((int)this + 0xf8e4);
      iVar4 = *(int *)(*piVar10 + 0x1344);
      if ((iVar11 != *(int *)(iVar4 + 0xb8)) || (iVar3 != *(int *)(iVar4 + 0xbc))) {
        FUN_100bac42(iVar4);
        (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),0x10,iVar11,iVar3);
        *(undefined1 *)(iVar4 + 0x620) = 1;
        *(int *)(iVar4 + 0xb8) = iVar11;
        *(int *)(iVar4 + 0xbc) = iVar3;
      }
    }
    *(undefined2 *)((int)this + 0xfda2) = 0;
  }
  return;
LAB_1003eebf:
  uVar5 = uVar5 + 1;
  if (1 < uVar5) goto LAB_1003f026;
  goto LAB_1003eea0;
}

