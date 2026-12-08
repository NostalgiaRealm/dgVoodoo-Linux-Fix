/*
 * FUN_10033c10 at 10033c10
 * undefined __thiscall FUN_10033c10(void * this, undefined4 param_1, char param_2)
 * Address ranges: 10033c10-1003421a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10033c10(void *this,undefined4 param_1,char param_2)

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
  
  if ((*(char *)((int)this + 0xde5a) == '\0') && (param_2 == '\0')) goto LAB_10033ebd;
  if (*(char *)((int)this + 0x5955) == '\0') {
    bVar7 = -(*(int *)((int)this + 0xdc8c) != 0) & 2U | *(int *)((int)this + 0xdc88) != 0;
    if (bVar7 != 0) {
      iVar11 = *(int *)(*(int *)((int)this + 0xd9b8) + 0x1344);
      if (bVar7 == 1) {
        uVar8 = *(uint *)(iVar11 + 0x24);
        uVar5 = 0;
        if (uVar8 != 0) {
          do {
            if (*(int *)(iVar11 + 0x28 + uVar5 * 4) == *(int *)((int)this + 0xdc88)) break;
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
          goto LAB_10033e88;
        }
      }
      else {
        uVar8 = *(uint *)(iVar11 + 0x24);
        if (bVar7 != 2) {
          uVar5 = 0;
LAB_10033d30:
          uVar6 = 0;
          if (uVar8 != 0) {
            do {
              if (*(int *)(iVar11 + 0x28 + uVar6 * 4) == *(int *)((int)this + uVar5 * 4 + 0xdc88))
              goto LAB_10033d4f;
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar8);
          }
          if (uVar6 != uVar8) goto LAB_10033d4f;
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
                    (*(int **)(iVar11 + 0x638),2,(undefined4 *)((int)this + 0xdc88));
          *(undefined1 *)(iVar11 + 0x620) = 1;
          *(undefined4 *)(iVar11 + 0x24) = 2;
          uVar2 = *(undefined4 *)((int)this + 0xdc8c);
          *(undefined4 *)(iVar11 + 0x28) = *(undefined4 *)((int)this + 0xdc88);
          *(undefined4 *)(iVar11 + 0x2c) = uVar2;
          goto LAB_10033eb6;
        }
        uVar5 = 0;
        if (uVar8 != 0) {
          do {
            if (*(int *)(iVar11 + 0x28 + uVar5 * 4) == *(int *)((int)this + 0xdc8c))
            goto LAB_10033eb6;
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
          puVar9 = (undefined4 *)((int)this + 0xdc8c);
          goto LAB_10033e8e;
        }
      }
    }
  }
  else if (*(int *)((int)this + 0xdbe0) != 0) {
    iVar11 = *(int *)(*(int *)((int)this + 0xd9b8) + 0x1344);
    uVar5 = 0;
    uVar8 = *(uint *)(iVar11 + 0x24);
    if (uVar8 != 0) {
      do {
        if (*(int *)(iVar11 + 0x28 + uVar5 * 4) == *(int *)((int)this + 0xdc88)) goto LAB_10033eb6;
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
LAB_10033e88:
      puVar9 = (undefined4 *)((int)this + 0xdc88);
LAB_10033e8e:
      (**(code **)(**(int **)(iVar11 + 0x638) + 0x70))(*(int **)(iVar11 + 0x638),1,puVar9);
      *(undefined1 *)(iVar11 + 0x620) = 1;
      *(undefined4 *)(iVar11 + 0x24) = 1;
      *(undefined4 *)(iVar11 + 0x28) = *puVar9;
    }
  }
LAB_10033eb6:
  *(undefined1 *)((int)this + 0xde5a) = 0;
LAB_10033ebd:
  piVar10 = (int *)((int)this + 0xd9b8);
  if (*(char *)((int)this + 0xde5f) != '\0') {
    if (*(char *)((int)this + 0xde6a) != '\0') {
      iVar11 = *(int *)((int)this + 0xdb08);
      iVar3 = *(int *)((int)this + 0xdb0c);
      iVar4 = *(int *)(*piVar10 + 0x1344);
      if ((iVar11 != *(int *)(iVar4 + 0x58)) || (iVar3 != *(int *)(iVar4 + 0x5c))) {
        FUN_10098584(iVar4);
        (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),4,iVar11,iVar3);
        *(int *)(iVar4 + 0x58) = iVar11;
        *(undefined1 *)(iVar4 + 0x620) = 1;
        *(int *)(iVar4 + 0x5c) = iVar3;
      }
    }
    *(undefined1 *)((int)this + 0xde5f) = 0;
  }
  pbVar1 = (byte *)((int)this + 0xde5c);
  *pbVar1 = *pbVar1 | *(byte *)((int)this + 0xde5d);
  if (*pbVar1 != 0) {
    if (*(char *)((int)this + 0x5955) == '\0') {
      if ((*(int *)((int)this + 0xde3c) != 0) || (*(char *)((int)this + 0xde5e) != '\0')) {
        iVar11 = *(int *)((int)this + 0xdb20);
        iVar3 = *(int *)((int)this + 0xdb24);
        iVar4 = *(int *)(*piVar10 + 0x1344);
        if ((iVar11 != *(int *)(iVar4 + 0x70)) || (iVar3 != *(int *)(iVar4 + 0x74))) {
          FUN_10098584(iVar4);
          (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),7,iVar11,iVar3);
          *(int *)(iVar4 + 0x70) = iVar11;
          *(undefined1 *)(iVar4 + 0x620) = 1;
          *(int *)(iVar4 + 0x74) = iVar3;
        }
      }
      if ((*(int *)((int)this + 0xde40) != 0) || (*(char *)((int)this + 0xde5e) != '\0')) {
        iVar11 = *(int *)((int)this + 0xdb20);
        iVar3 = *(int *)((int)this + 0xdb24);
        iVar4 = *(int *)(*piVar10 + 0x1344);
        if ((iVar11 != *(int *)(iVar4 + 0x78)) || (iVar3 != *(int *)(iVar4 + 0x7c))) {
          FUN_10098584(iVar4);
          (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),8,iVar11,iVar3);
          *(int *)(iVar4 + 0x78) = iVar11;
          *(undefined1 *)(iVar4 + 0x620) = 1;
          *(int *)(iVar4 + 0x7c) = iVar3;
        }
      }
      if ((*(int *)((int)this + 0xde44) != 0) || (*(char *)((int)this + 0xde5e) != '\0')) {
        iVar11 = *(int *)((int)this + 0xdb20);
        iVar3 = *(int *)((int)this + 0xdb24);
        iVar4 = *(int *)(*piVar10 + 0x1344);
        if ((iVar11 != *(int *)(iVar4 + 0x80)) || (iVar3 != *(int *)(iVar4 + 0x84))) {
          FUN_10098584(iVar4);
          (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),9,iVar11,iVar3);
          *(int *)(iVar4 + 0x80) = iVar11;
          *(undefined1 *)(iVar4 + 0x620) = 1;
          *(int *)(iVar4 + 0x84) = iVar3;
        }
      }
      *(undefined4 *)((int)this + 0xd970) = 0;
      *(undefined1 *)((int)this + 0xde5e) = 0;
    }
    else if (*(int *)((int)this + 0xdbe0) != 0) {
      iVar11 = *(int *)((int)this + 0xdb20);
      iVar3 = *(int *)((int)this + 0xdb24);
      iVar4 = *(int *)(*piVar10 + 0x1344);
      if ((iVar11 != *(int *)(iVar4 + 0x70)) || (iVar3 != *(int *)(iVar4 + 0x74))) {
        FUN_10098584(iVar4);
        (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),7,iVar11,iVar3);
        *(int *)(iVar4 + 0x70) = iVar11;
        *(undefined1 *)(iVar4 + 0x620) = 1;
        *(int *)(iVar4 + 0x74) = iVar3;
      }
    }
    *(undefined2 *)((int)this + 0xde5c) = 0;
  }
  if (((*(char *)((int)this + 0xde63) != '\0') || (param_2 != '\0')) &&
     (*(char *)((int)this + 0x5955) == '\0')) {
    if ((*(int *)((int)this + 0xde30) != 0) || (*(char *)((int)this + 0xde62) != '\0')) {
      iVar11 = *(int *)((int)this + 0xdb28);
      iVar3 = *(int *)((int)this + 0xdb2c);
      iVar4 = *(int *)(*piVar10 + 0x1344);
      if ((iVar11 != *(int *)(iVar4 + 0x88)) || (iVar3 != *(int *)(iVar4 + 0x8c))) {
        FUN_10098584(iVar4);
        (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),10,iVar11,iVar3);
        *(int *)(iVar4 + 0x88) = iVar11;
        *(undefined1 *)(iVar4 + 0x620) = 1;
        *(int *)(iVar4 + 0x8c) = iVar3;
      }
    }
    if ((*(int *)((int)this + 0xde34) != 0) || (*(char *)((int)this + 0xde62) != '\0')) {
      iVar11 = *(int *)((int)this + 0xdb28);
      iVar3 = *(int *)((int)this + 0xdb2c);
      iVar4 = *(int *)(*piVar10 + 0x1344);
      if ((iVar11 != *(int *)(iVar4 + 0x90)) || (iVar3 != *(int *)(iVar4 + 0x94))) {
        FUN_10098584(iVar4);
        (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),0xb,iVar11,iVar3);
        *(undefined1 *)(iVar4 + 0x620) = 1;
        *(int *)(iVar4 + 0x90) = iVar11;
        *(int *)(iVar4 + 0x94) = iVar3;
      }
    }
    *(undefined2 *)((int)this + 0xde62) = 0;
  }
  return;
LAB_10033d4f:
  uVar5 = uVar5 + 1;
  if (1 < uVar5) goto LAB_10033eb6;
  goto LAB_10033d30;
}

