/*
 * FUN_10034040 at 10034040
 * undefined __thiscall FUN_10034040(void * this, undefined4 param_1, char param_2)
 * Address ranges: 10034040-1003461a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10034040(void *this,undefined4 param_1,char param_2)

{
  byte *pbVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  
  if ((*(char *)((int)this + 0xde5a) == '\0') && (param_2 == '\0')) goto LAB_100340e4;
  if (*(char *)((int)this + 0x5955) == '\0') {
    piVar9 = (int *)((int)this + 0xdc88);
    iVar7 = *(int *)(*(int *)((int)this + 0xd9b8) + 0x1344);
    bVar6 = -(*(int *)((int)this + 0xdc8c) != 0) & 2U | *piVar9 != 0;
    if (bVar6 == 0) {
      piVar9 = (int *)0x0;
      uVar8 = 0;
    }
    else if (bVar6 == 1) {
      uVar8 = 1;
    }
    else if (bVar6 == 2) {
      uVar8 = 1;
      piVar9 = (int *)((int)this + 0xdc8c);
    }
    else {
      uVar8 = 2;
    }
LAB_100340d8:
    FUN_10099ca8(iVar7,uVar8,piVar9);
  }
  else if (*(int *)((int)this + 0xdbe0) != 0) {
    uVar8 = 1;
    iVar7 = *(int *)(*(int *)((int)this + 0xd9b8) + 0x1344);
    piVar9 = (int *)((int)this + 0xdc88);
    goto LAB_100340d8;
  }
  *(undefined1 *)((int)this + 0xde5a) = 0;
LAB_100340e4:
  if (*(char *)((int)this + 0xde5f) != '\0') {
    if (*(char *)((int)this + 0xde6a) != '\0') {
      iVar7 = *(int *)((int)this + 0xdb08);
      iVar3 = *(int *)((int)this + 0xdb0c);
      iVar4 = *(int *)(*(int *)((int)this + 0xd9b8) + 0x1344);
      if ((iVar7 != *(int *)(iVar4 + 0x58)) || (iVar3 != *(int *)(iVar4 + 0x5c))) {
        iVar5 = *(int *)(iVar4 + 0x628);
        *(int *)(iVar4 + 0x628) = iVar5 + 1;
        if ((iVar5 == 0) &&
           ((*(int *)(iVar4 + 0x8e0) != 0 && (uVar8 = 0, *(int *)(iVar4 + 0x958) != 0)))) {
          do {
            (**(code **)**(undefined4 **)(*(int *)(iVar4 + 0x954) + uVar8 * 4))();
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(uint *)(iVar4 + 0x958));
        }
        (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),4,iVar7,iVar3);
        *(undefined1 *)(iVar4 + 0x620) = 1;
        *(int *)(iVar4 + 0x58) = iVar7;
        *(int *)(iVar4 + 0x5c) = iVar3;
      }
    }
    *(undefined1 *)((int)this + 0xde5f) = 0;
  }
  pbVar1 = (byte *)((int)this + 0xde5c);
  *pbVar1 = *pbVar1 | *(byte *)((int)this + 0xde5d);
  if (*pbVar1 != 0) {
    if (*(char *)((int)this + 0x5955) == '\0') {
      pcVar2 = (char *)((int)this + 0xde5e);
      if ((*(int *)((int)this + 0xde3c) != 0) || (*pcVar2 != '\0')) {
        iVar7 = *(int *)((int)this + 0xdb20);
        iVar3 = *(int *)((int)this + 0xdb24);
        iVar4 = *(int *)(*(int *)((int)this + 0xd9b8) + 0x1344);
        if ((iVar7 != *(int *)(iVar4 + 0x70)) || (iVar3 != *(int *)(iVar4 + 0x74))) {
          iVar5 = *(int *)(iVar4 + 0x628);
          *(int *)(iVar4 + 0x628) = iVar5 + 1;
          if (((iVar5 == 0) && (*(int *)(iVar4 + 0x8e0) != 0)) &&
             (uVar8 = 0, *(int *)(iVar4 + 0x958) != 0)) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar4 + 0x954) + uVar8 * 4))();
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(iVar4 + 0x958));
          }
          (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),7,iVar7,iVar3);
          *(int *)(iVar4 + 0x70) = iVar7;
          *(undefined1 *)(iVar4 + 0x620) = 1;
          *(int *)(iVar4 + 0x74) = iVar3;
        }
      }
      if ((*(int *)((int)this + 0xde40) != 0) || (*pcVar2 != '\0')) {
        iVar7 = *(int *)((int)this + 0xdb20);
        iVar3 = *(int *)((int)this + 0xdb24);
        iVar4 = *(int *)(*(int *)((int)this + 0xd9b8) + 0x1344);
        if ((iVar7 != *(int *)(iVar4 + 0x78)) || (iVar3 != *(int *)(iVar4 + 0x7c))) {
          iVar5 = *(int *)(iVar4 + 0x628);
          *(int *)(iVar4 + 0x628) = iVar5 + 1;
          if (((iVar5 == 0) && (*(int *)(iVar4 + 0x8e0) != 0)) &&
             (uVar8 = 0, *(int *)(iVar4 + 0x958) != 0)) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar4 + 0x954) + uVar8 * 4))();
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(iVar4 + 0x958));
          }
          (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),8,iVar7,iVar3);
          *(undefined1 *)(iVar4 + 0x620) = 1;
          *(int *)(iVar4 + 0x78) = iVar7;
          *(int *)(iVar4 + 0x7c) = iVar3;
        }
      }
      if ((*(int *)((int)this + 0xde44) != 0) || (*pcVar2 != '\0')) {
        iVar7 = *(int *)((int)this + 0xdb20);
        iVar3 = *(int *)((int)this + 0xdb24);
        iVar4 = *(int *)(*(int *)((int)this + 0xd9b8) + 0x1344);
        if ((iVar7 != *(int *)(iVar4 + 0x80)) || (iVar3 != *(int *)(iVar4 + 0x84))) {
          iVar5 = *(int *)(iVar4 + 0x628);
          *(int *)(iVar4 + 0x628) = iVar5 + 1;
          if (((iVar5 == 0) && (*(int *)(iVar4 + 0x8e0) != 0)) &&
             (uVar8 = 0, *(int *)(iVar4 + 0x958) != 0)) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar4 + 0x954) + uVar8 * 4))();
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(iVar4 + 0x958));
          }
          (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),9,iVar7,iVar3);
          *(undefined1 *)(iVar4 + 0x620) = 1;
          *(int *)(iVar4 + 0x80) = iVar7;
          *(int *)(iVar4 + 0x84) = iVar3;
        }
      }
      *(undefined4 *)((int)this + 0xd970) = 0;
      *pcVar2 = '\0';
    }
    else if (*(int *)((int)this + 0xdbe0) != 0) {
      iVar7 = *(int *)((int)this + 0xdb20);
      iVar3 = *(int *)((int)this + 0xdb24);
      iVar4 = *(int *)(*(int *)((int)this + 0xd9b8) + 0x1344);
      if ((iVar7 != *(int *)(iVar4 + 0x70)) || (iVar3 != *(int *)(iVar4 + 0x74))) {
        iVar5 = *(int *)(iVar4 + 0x628);
        *(int *)(iVar4 + 0x628) = iVar5 + 1;
        if ((iVar5 == 0) &&
           ((*(int *)(iVar4 + 0x8e0) != 0 && (uVar8 = 0, *(int *)(iVar4 + 0x958) != 0)))) {
          do {
            (**(code **)**(undefined4 **)(*(int *)(iVar4 + 0x954) + uVar8 * 4))();
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(uint *)(iVar4 + 0x958));
        }
        (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),7,iVar7,iVar3);
        *(undefined1 *)(iVar4 + 0x620) = 1;
        *(int *)(iVar4 + 0x70) = iVar7;
        *(int *)(iVar4 + 0x74) = iVar3;
      }
    }
    *(undefined2 *)((int)this + 0xde5c) = 0;
  }
  if (((*(char *)((int)this + 0xde63) != '\0') || (param_2 != '\0')) &&
     (*(char *)((int)this + 0x5955) == '\0')) {
    pcVar2 = (char *)((int)this + 0xde62);
    if ((*(int *)((int)this + 0xde30) != 0) || (*pcVar2 != '\0')) {
      iVar7 = *(int *)((int)this + 0xdb28);
      iVar3 = *(int *)((int)this + 0xdb2c);
      iVar4 = *(int *)(*(int *)((int)this + 0xd9b8) + 0x1344);
      if ((iVar7 != *(int *)(iVar4 + 0x88)) || (iVar3 != *(int *)(iVar4 + 0x8c))) {
        iVar5 = *(int *)(iVar4 + 0x628);
        *(int *)(iVar4 + 0x628) = iVar5 + 1;
        if (((iVar5 == 0) && (*(int *)(iVar4 + 0x8e0) != 0)) &&
           (uVar8 = 0, *(int *)(iVar4 + 0x958) != 0)) {
          do {
            (**(code **)**(undefined4 **)(*(int *)(iVar4 + 0x954) + uVar8 * 4))();
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(uint *)(iVar4 + 0x958));
        }
        (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),10,iVar7,iVar3);
        *(undefined1 *)(iVar4 + 0x620) = 1;
        *(int *)(iVar4 + 0x88) = iVar7;
        *(int *)(iVar4 + 0x8c) = iVar3;
      }
    }
    if ((*(int *)((int)this + 0xde34) != 0) || (*pcVar2 != '\0')) {
      iVar7 = *(int *)((int)this + 0xdb28);
      iVar3 = *(int *)((int)this + 0xdb2c);
      iVar4 = *(int *)(*(int *)((int)this + 0xd9b8) + 0x1344);
      if ((iVar7 != *(int *)(iVar4 + 0x90)) || (iVar3 != *(int *)(iVar4 + 0x94))) {
        iVar5 = *(int *)(iVar4 + 0x628);
        *(int *)(iVar4 + 0x628) = iVar5 + 1;
        if (((iVar5 == 0) && (*(int *)(iVar4 + 0x8e0) != 0)) &&
           (uVar8 = 0, *(int *)(iVar4 + 0x958) != 0)) {
          do {
            (**(code **)**(undefined4 **)(*(int *)(iVar4 + 0x954) + uVar8 * 4))();
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(uint *)(iVar4 + 0x958));
        }
        (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),0xb,iVar7,iVar3);
        *(undefined1 *)(iVar4 + 0x620) = 1;
        *(int *)(iVar4 + 0x90) = iVar7;
        *(int *)(iVar4 + 0x94) = iVar3;
      }
    }
    *(undefined1 *)((int)this + 0xde63) = 0;
    *pcVar2 = '\0';
  }
  return;
}

