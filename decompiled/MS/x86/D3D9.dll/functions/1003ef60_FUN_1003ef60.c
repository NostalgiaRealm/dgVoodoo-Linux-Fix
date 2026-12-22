/*
 * FUN_1003ef60 at 1003ef60
 * undefined __thiscall FUN_1003ef60(void * this, undefined4 param_1, char param_2)
 * Address ranges: 1003ef60-1003f82d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003ef60(void *this,undefined4 param_1,char param_2)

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
  
  if ((*(char *)((int)this + 0xfd9a) == '\0') && (param_2 == '\0')) goto LAB_1003f004;
  if (*(char *)((int)this + 0x7642) == '\0') {
    piVar9 = (int *)((int)this + 0xfbc0);
    iVar7 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1344);
    bVar6 = -(*(int *)((int)this + 0xfbc4) != 0) & 2U | *piVar9 != 0;
    if (bVar6 == 0) {
      piVar9 = (int *)0x0;
      uVar8 = 0;
    }
    else if (bVar6 == 1) {
      uVar8 = 1;
    }
    else if (bVar6 == 2) {
      uVar8 = 1;
      piVar9 = (int *)((int)this + 0xfbc4);
    }
    else {
      uVar8 = 2;
    }
LAB_1003eff8:
    FUN_100bc0f0(iVar7,uVar8,piVar9);
  }
  else if (*(int *)((int)this + 0xfa7c) != 0) {
    uVar8 = 1;
    iVar7 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1344);
    piVar9 = (int *)((int)this + 0xfbc0);
    goto LAB_1003eff8;
  }
  *(undefined1 *)((int)this + 0xfd9a) = 0;
LAB_1003f004:
  if (*(char *)((int)this + 0xfd9f) != '\0') {
    if (*(char *)((int)this + 0xfdab) != '\0') {
      iVar7 = *(int *)((int)this + 0xf8a0);
      iVar3 = *(int *)((int)this + 0xf8a4);
      iVar4 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1344);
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
    *(undefined1 *)((int)this + 0xfd9f) = 0;
  }
  pbVar1 = (byte *)((int)this + 0xfd9c);
  *pbVar1 = *pbVar1 | *(byte *)((int)this + 0xfd9d);
  if (*pbVar1 != 0) {
    if (*(char *)((int)this + 0x7642) == '\0') {
      pcVar2 = (char *)((int)this + 0xfd9e);
      if ((*(int *)((int)this + 0xfd7c) != 0) || (*pcVar2 != '\0')) {
        iVar7 = *(int *)((int)this + 0xf8c0);
        iVar3 = *(int *)((int)this + 0xf8c4);
        iVar4 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1344);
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
          *(int *)(iVar4 + 0x78) = iVar7;
          *(undefined1 *)(iVar4 + 0x620) = 1;
          *(int *)(iVar4 + 0x7c) = iVar3;
        }
      }
      if ((*(int *)((int)this + 0xfd80) != 0) || (*pcVar2 != '\0')) {
        iVar7 = *(int *)((int)this + 0xf8c0);
        iVar3 = *(int *)((int)this + 0xf8c4);
        iVar4 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1344);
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
      if ((*(int *)((int)this + 0xfd84) != 0) || (*pcVar2 != '\0')) {
        iVar7 = *(int *)((int)this + 0xf8c0);
        iVar3 = *(int *)((int)this + 0xf8c4);
        iVar4 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1344);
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
      *(undefined4 *)((int)this + 0xf660) = 0;
      if (((*(int *)((int)this + 0xfd2c) != 0) || (*(int *)((int)this + 0xfd54) != 0)) ||
         (*pcVar2 != '\0')) {
        iVar7 = *(int *)((int)this + 0xf8d8);
        iVar3 = *(int *)((int)this + 0xf8dc);
        iVar4 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1344);
        if ((iVar7 != *(int *)(iVar4 + 0xa0)) || (iVar3 != *(int *)(iVar4 + 0xa4))) {
          iVar5 = *(int *)(iVar4 + 0x628);
          *(int *)(iVar4 + 0x628) = iVar5 + 1;
          if ((iVar5 == 0) &&
             ((*(int *)(iVar4 + 0x8e0) != 0 && (uVar8 = 0, *(int *)(iVar4 + 0x958) != 0)))) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar4 + 0x954) + uVar8 * 4))();
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(iVar4 + 0x958));
          }
          (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),0xd,iVar7,iVar3);
          *(undefined1 *)(iVar4 + 0x620) = 1;
          *(int *)(iVar4 + 0xa0) = iVar7;
          *(int *)(iVar4 + 0xa4) = iVar3;
        }
      }
      if (((*(int *)((int)this + 0xfd30) != 0) || (*(int *)((int)this + 0xfd58) != 0)) ||
         (*pcVar2 != '\0')) {
        iVar7 = *(int *)((int)this + 0xf8d8);
        iVar3 = *(int *)((int)this + 0xf8dc);
        iVar4 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1344);
        if ((iVar7 != *(int *)(iVar4 + 0xa8)) || (iVar3 != *(int *)(iVar4 + 0xac))) {
          iVar5 = *(int *)(iVar4 + 0x628);
          *(int *)(iVar4 + 0x628) = iVar5 + 1;
          if ((iVar5 == 0) &&
             ((*(int *)(iVar4 + 0x8e0) != 0 && (uVar8 = 0, *(int *)(iVar4 + 0x958) != 0)))) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar4 + 0x954) + uVar8 * 4))();
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(iVar4 + 0x958));
          }
          (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),0xe,iVar7,iVar3);
          *(undefined1 *)(iVar4 + 0x620) = 1;
          *(int *)(iVar4 + 0xa8) = iVar7;
          *(int *)(iVar4 + 0xac) = iVar3;
        }
      }
      if (((*(int *)((int)this + 0xfd34) != 0) || (*(int *)((int)this + 0xfd5c) != 0)) ||
         (*pcVar2 != '\0')) {
        iVar7 = *(int *)((int)this + 0xf8d8);
        iVar3 = *(int *)((int)this + 0xf8dc);
        iVar4 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1344);
        if ((iVar7 != *(int *)(iVar4 + 0xb0)) || (iVar3 != *(int *)(iVar4 + 0xb4))) {
          iVar5 = *(int *)(iVar4 + 0x628);
          *(int *)(iVar4 + 0x628) = iVar5 + 1;
          if ((iVar5 == 0) &&
             ((*(int *)(iVar4 + 0x8e0) != 0 && (uVar8 = 0, *(int *)(iVar4 + 0x958) != 0)))) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar4 + 0x954) + uVar8 * 4))();
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(iVar4 + 0x958));
          }
          (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),0xf,iVar7,iVar3);
          *(undefined1 *)(iVar4 + 0x620) = 1;
          *(int *)(iVar4 + 0xb0) = iVar7;
          *(int *)(iVar4 + 0xb4) = iVar3;
        }
      }
      *(undefined4 *)((int)this + 0xf698) = 0;
      *pcVar2 = '\0';
    }
    else if (*(int *)((int)this + 0xfa7c) != 0) {
      iVar7 = *(int *)((int)this + 0xf8c0);
      iVar3 = *(int *)((int)this + 0xf8c4);
      iVar4 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1344);
      if ((iVar7 != *(int *)(iVar4 + 0x78)) || (iVar3 != *(int *)(iVar4 + 0x7c))) {
        iVar5 = *(int *)(iVar4 + 0x628);
        *(int *)(iVar4 + 0x628) = iVar5 + 1;
        if ((iVar5 == 0) &&
           ((*(int *)(iVar4 + 0x8e0) != 0 && (uVar8 = 0, *(int *)(iVar4 + 0x958) != 0)))) {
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
    *(undefined2 *)((int)this + 0xfd9c) = 0;
  }
  if (((*(char *)((int)this + 0xfda3) != '\0') || (param_2 != '\0')) &&
     (*(char *)((int)this + 0x7642) == '\0')) {
    pcVar2 = (char *)((int)this + 0xfda2);
    if ((*(int *)((int)this + 0xfd70) != 0) || (*pcVar2 != '\0')) {
      iVar7 = *(int *)((int)this + 0xf8c8);
      iVar3 = *(int *)((int)this + 0xf8cc);
      iVar4 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1344);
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
        *(int *)(iVar4 + 0x90) = iVar7;
        *(undefined1 *)(iVar4 + 0x620) = 1;
        *(int *)(iVar4 + 0x94) = iVar3;
      }
    }
    if ((*(int *)((int)this + 0xfd74) != 0) || (*pcVar2 != '\0')) {
      iVar7 = *(int *)((int)this + 0xf8c8);
      iVar3 = *(int *)((int)this + 0xf8cc);
      iVar4 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1344);
      if ((iVar7 != *(int *)(iVar4 + 0x98)) || (iVar3 != *(int *)(iVar4 + 0x9c))) {
        iVar5 = *(int *)(iVar4 + 0x628);
        *(int *)(iVar4 + 0x628) = iVar5 + 1;
        if (((iVar5 == 0) && (*(int *)(iVar4 + 0x8e0) != 0)) &&
           (uVar8 = 0, *(int *)(iVar4 + 0x958) != 0)) {
          do {
            (**(code **)**(undefined4 **)(*(int *)(iVar4 + 0x954) + uVar8 * 4))();
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(uint *)(iVar4 + 0x958));
        }
        (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),0xc,iVar7,iVar3);
        *(undefined1 *)(iVar4 + 0x620) = 1;
        *(int *)(iVar4 + 0x98) = iVar7;
        *(int *)(iVar4 + 0x9c) = iVar3;
      }
    }
    if ((*(int *)((int)this + 0xfd20) != 0) || (*(int *)((int)this + 0xfd48) != 0)) {
      iVar7 = *(int *)((int)this + 0xf8e0);
      iVar3 = *(int *)((int)this + 0xf8e4);
      iVar4 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1344);
      if ((iVar7 != *(int *)(iVar4 + 0xb8)) || (iVar3 != *(int *)(iVar4 + 0xbc))) {
        iVar5 = *(int *)(iVar4 + 0x628);
        *(int *)(iVar4 + 0x628) = iVar5 + 1;
        if (((iVar5 == 0) && (*(int *)(iVar4 + 0x8e0) != 0)) &&
           (uVar8 = 0, *(int *)(iVar4 + 0x958) != 0)) {
          do {
            (**(code **)**(undefined4 **)(*(int *)(iVar4 + 0x954) + uVar8 * 4))();
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(uint *)(iVar4 + 0x958));
        }
        (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),0x10,iVar7,iVar3);
        *(undefined1 *)(iVar4 + 0x620) = 1;
        *(int *)(iVar4 + 0xb8) = iVar7;
        *(int *)(iVar4 + 0xbc) = iVar3;
      }
    }
    *(undefined1 *)((int)this + 0xfda3) = 0;
    *pcVar2 = '\0';
  }
  return;
}

