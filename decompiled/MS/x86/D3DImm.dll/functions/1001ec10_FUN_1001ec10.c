/*
 * FUN_1001ec10 at 1001ec10
 * undefined __thiscall FUN_1001ec10(void * this, char param_1, char param_2)
 * Address ranges: 1001ec10-1001f4f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001ec10(void *this,char param_1,char param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  void *this_00;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  undefined4 *puVar11;
  bool bVar12;
  
  if ((*(char *)((int)this + 0x21d2) == '\0') && (param_2 == '\0')) goto LAB_1001eea5;
  if (*(char *)((int)this + 0x1905) == '\0') {
    bVar9 = -(*(int *)((int)this + 0x2018) != 0) & 2U | *(int *)((int)this + 0x2014) != 0;
    if (bVar9 != 0) {
      iVar8 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1344);
      if (bVar9 == 1) {
        uVar10 = *(uint *)(iVar8 + 0x24);
        uVar6 = 0;
        bVar12 = uVar10 == 0;
        if (uVar10 != 0) {
          do {
            if (*(int *)(iVar8 + 0x28 + uVar6 * 4) == *(int *)((int)this + 0x2014))
            goto LAB_1001ee9e;
            uVar6 = uVar6 + 1;
            bVar12 = uVar6 == uVar10;
          } while (uVar6 < uVar10);
        }
        if (bVar12) {
          iVar2 = *(int *)(iVar8 + 0x628);
          *(int *)(iVar8 + 0x628) = iVar2 + 1;
          if (((iVar2 == 0) && (*(int *)(iVar8 + 0x8e0) != 0)) &&
             (uVar10 = 0, *(int *)(iVar8 + 0x958) != 0)) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar8 + 0x954) + uVar10 * 4))();
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(uint *)(iVar8 + 0x958));
          }
          goto LAB_1001ee76;
        }
      }
      else {
        uVar10 = *(uint *)(iVar8 + 0x24);
        if (bVar9 != 2) {
          uVar6 = 0;
LAB_1001ed15:
          uVar7 = 0;
          if (uVar10 != 0) {
            do {
              if (*(int *)(iVar8 + 0x28 + uVar7 * 4) == *(int *)((int)this + uVar6 * 4 + 0x2014)) {
                uVar10 = *(uint *)(iVar8 + 0x24);
                goto LAB_1001ed37;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar10);
            uVar10 = *(uint *)(iVar8 + 0x24);
          }
          if (uVar7 != *(uint *)(iVar8 + 0x24)) goto LAB_1001ed37;
          iVar2 = *(int *)(iVar8 + 0x628);
          *(int *)(iVar8 + 0x628) = iVar2 + 1;
          if (((iVar2 == 0) && (*(int *)(iVar8 + 0x8e0) != 0)) &&
             (uVar10 = 0, *(int *)(iVar8 + 0x958) != 0)) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar8 + 0x954) + uVar10 * 4))();
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(uint *)(iVar8 + 0x958));
          }
          (**(code **)(**(int **)(iVar8 + 0x638) + 0x70))
                    (*(int **)(iVar8 + 0x638),2,(undefined4 *)((int)this + 0x2014));
          *(undefined1 *)(iVar8 + 0x620) = 1;
          *(undefined4 *)(iVar8 + 0x24) = 2;
          uVar3 = *(undefined4 *)((int)this + 0x2018);
          *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)((int)this + 0x2014);
          *(undefined4 *)(iVar8 + 0x2c) = uVar3;
          goto LAB_1001ee9e;
        }
        uVar6 = 0;
        bVar12 = uVar10 == 0;
        if (uVar10 != 0) {
          do {
            if (*(int *)(iVar8 + 0x28 + uVar6 * 4) == *(int *)((int)this + 0x2018))
            goto LAB_1001ee9e;
            uVar6 = uVar6 + 1;
            bVar12 = uVar6 == uVar10;
          } while (uVar6 < uVar10);
        }
        if (bVar12) {
          iVar2 = *(int *)(iVar8 + 0x628);
          *(int *)(iVar8 + 0x628) = iVar2 + 1;
          if (((iVar2 == 0) && (*(int *)(iVar8 + 0x8e0) != 0)) &&
             (uVar10 = 0, *(int *)(iVar8 + 0x958) != 0)) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar8 + 0x954) + uVar10 * 4))();
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(uint *)(iVar8 + 0x958));
          }
          puVar11 = (undefined4 *)((int)this + 0x2018);
          goto LAB_1001ee7c;
        }
      }
    }
  }
  else if (*(int *)((int)this + 0x1f68) != 0) {
    iVar8 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1344);
    uVar6 = 0;
    uVar10 = *(uint *)(iVar8 + 0x24);
    bVar12 = uVar10 == 0;
    if (uVar10 != 0) {
      do {
        if (*(int *)(iVar8 + 0x28 + uVar6 * 4) == *(int *)((int)this + 0x2014)) goto LAB_1001ee9e;
        uVar6 = uVar6 + 1;
        bVar12 = uVar6 == uVar10;
      } while (uVar6 < uVar10);
    }
    if (bVar12) {
      iVar2 = *(int *)(iVar8 + 0x628);
      *(int *)(iVar8 + 0x628) = iVar2 + 1;
      if (((iVar2 == 0) && (*(int *)(iVar8 + 0x8e0) != 0)) &&
         (uVar10 = 0, *(int *)(iVar8 + 0x958) != 0)) {
        do {
          (**(code **)**(undefined4 **)(*(int *)(iVar8 + 0x954) + uVar10 * 4))();
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(iVar8 + 0x958));
      }
LAB_1001ee76:
      puVar11 = (undefined4 *)((int)this + 0x2014);
LAB_1001ee7c:
      (**(code **)(**(int **)(iVar8 + 0x638) + 0x70))(*(int **)(iVar8 + 0x638),1,puVar11);
      *(undefined1 *)(iVar8 + 0x620) = 1;
      *(undefined4 *)(iVar8 + 0x24) = 1;
      *(undefined4 *)(iVar8 + 0x28) = *puVar11;
    }
  }
LAB_1001ee9e:
  *(undefined1 *)((int)this + 0x21d2) = 0;
LAB_1001eea5:
  pbVar1 = (byte *)((int)this + 0x21d4);
  *pbVar1 = *pbVar1 | *(byte *)((int)this + 0x21d5);
  if (*pbVar1 != 0) {
    if (*(char *)((int)this + 0x1905) == '\0') {
      if ((*(int *)((int)this + 0x21b4) != 0) || (*(char *)((int)this + 0x21d6) != '\0')) {
        iVar8 = *(int *)((int)this + 0x1e88);
        iVar2 = *(int *)((int)this + 0x1e8c);
        iVar4 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1344);
        if ((iVar8 != *(int *)(iVar4 + 0x58)) || (iVar2 != *(int *)(iVar4 + 0x5c))) {
          iVar5 = *(int *)(iVar4 + 0x628);
          *(int *)(iVar4 + 0x628) = iVar5 + 1;
          if (((iVar5 == 0) && (*(int *)(iVar4 + 0x8e0) != 0)) &&
             (uVar10 = 0, *(int *)(iVar4 + 0x958) != 0)) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar4 + 0x954) + uVar10 * 4))();
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(uint *)(iVar4 + 0x958));
          }
          (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),4,iVar8,iVar2);
          *(undefined1 *)(iVar4 + 0x620) = 1;
          *(int *)(iVar4 + 0x58) = iVar8;
          *(int *)(iVar4 + 0x5c) = iVar2;
        }
      }
      if ((*(int *)((int)this + 0x21b8) != 0) || (*(char *)((int)this + 0x21d6) != '\0')) {
        iVar8 = *(int *)((int)this + 0x1e88);
        iVar2 = *(int *)((int)this + 0x1e8c);
        iVar4 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1344);
        if ((iVar8 != *(int *)(iVar4 + 0x60)) || (iVar2 != *(int *)(iVar4 + 100))) {
          iVar5 = *(int *)(iVar4 + 0x628);
          *(int *)(iVar4 + 0x628) = iVar5 + 1;
          if (((iVar5 == 0) && (*(int *)(iVar4 + 0x8e0) != 0)) &&
             (uVar10 = 0, *(int *)(iVar4 + 0x958) != 0)) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar4 + 0x954) + uVar10 * 4))();
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(uint *)(iVar4 + 0x958));
          }
          (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),5,iVar8,iVar2);
          *(undefined1 *)(iVar4 + 0x620) = 1;
          *(int *)(iVar4 + 0x60) = iVar8;
          *(int *)(iVar4 + 100) = iVar2;
        }
      }
      if ((param_1 != '\0') && (((*(uint *)((int)this + 0x1d30) & 1) != 0 || (param_2 != '\0')))) {
        uVar10 = *(uint *)((int)this + 0x200c);
        this_00 = *(void **)(*(int *)((int)this + 0x1d54) + 0x1344);
        if ((*(int *)((int)this_00 + 0x8e0) != 0) &&
           ((((uVar10 != 0 &&
              (iVar8 = FUN_10055ce1(*(void **)((int)this_00 + 0x8e4),uVar10,0,1,
                                    *(int *)((int)this_00 + 0x8e0),(int)this_00,0x80,
                                    *(int *)((int)this_00 + 0x938),*(int *)((int)this_00 + 0x93c)),
              *(int *)(*(int *)((int)this_00 + 0x8e0) + 0x20) != 3)) && (iVar8 != 0x80)) &&
            (iVar8 != 0)))) {
          FUN_1005220f(this_00,uVar10,0,iVar8,0x80);
        }
        iVar8 = *(int *)((int)this + 0x1e90);
        iVar2 = *(int *)((int)this + 0x1e94);
        iVar4 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1344);
        if ((iVar8 != *(int *)(iVar4 + 0x68)) || (iVar2 != *(int *)(iVar4 + 0x6c))) {
          iVar5 = *(int *)(iVar4 + 0x628);
          *(int *)(iVar4 + 0x628) = iVar5 + 1;
          if ((iVar5 == 0) &&
             ((*(int *)(iVar4 + 0x8e0) != 0 && (uVar10 = 0, *(int *)(iVar4 + 0x958) != 0)))) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar4 + 0x954) + uVar10 * 4))();
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(uint *)(iVar4 + 0x958));
          }
          (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),6,iVar8,iVar2);
          *(undefined1 *)(iVar4 + 0x620) = 1;
          *(int *)(iVar4 + 0x68) = iVar8;
          *(int *)(iVar4 + 0x6c) = iVar2;
        }
        iVar8 = *(int *)((int)this + 0x1e98);
        iVar2 = *(int *)((int)this + 0x1e9c);
        iVar4 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1344);
        if ((iVar8 != *(int *)(iVar4 + 0x70)) || (iVar2 != *(int *)(iVar4 + 0x74))) {
          iVar5 = *(int *)(iVar4 + 0x628);
          *(int *)(iVar4 + 0x628) = iVar5 + 1;
          if ((iVar5 == 0) &&
             ((*(int *)(iVar4 + 0x8e0) != 0 && (uVar10 = 0, *(int *)(iVar4 + 0x958) != 0)))) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar4 + 0x954) + uVar10 * 4))();
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(uint *)(iVar4 + 0x958));
          }
          (**(code **)(**(int **)(iVar4 + 0x638) + 0xa0))(*(int **)(iVar4 + 0x638),7,iVar8,iVar2);
          *(int *)(iVar4 + 0x70) = iVar8;
          *(int *)(iVar4 + 0x74) = iVar2;
        }
        iVar8 = *(int *)((int)this + 0x1ea0);
        iVar2 = *(int *)((int)this + 0x1ea4);
        iVar4 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1344);
        if ((iVar8 != *(int *)(iVar4 + 0x78)) || (iVar2 != *(int *)(iVar4 + 0x7c))) {
          iVar5 = *(int *)(iVar4 + 0x628);
          *(int *)(iVar4 + 0x628) = iVar5 + 1;
          if ((iVar5 == 0) &&
             ((*(int *)(iVar4 + 0x8e0) != 0 && (uVar10 = 0, *(int *)(iVar4 + 0x958) != 0)))) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar4 + 0x954) + uVar10 * 4))();
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(uint *)(iVar4 + 0x958));
          }
          (**(code **)(**(int **)(iVar4 + 0x638) + 0xa0))(*(int **)(iVar4 + 0x638),8,iVar8,iVar2);
          *(int *)(iVar4 + 0x78) = iVar8;
          *(int *)(iVar4 + 0x7c) = iVar2;
        }
        iVar8 = *(int *)((int)this + 0x1ea8);
        iVar2 = *(int *)((int)this + 0x1eac);
        iVar4 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1344);
        if ((iVar8 != *(int *)(iVar4 + 0x80)) || (iVar2 != *(int *)(iVar4 + 0x84))) {
          iVar5 = *(int *)(iVar4 + 0x628);
          *(int *)(iVar4 + 0x628) = iVar5 + 1;
          if ((iVar5 == 0) &&
             ((*(int *)(iVar4 + 0x8e0) != 0 && (uVar10 = 0, *(int *)(iVar4 + 0x958) != 0)))) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar4 + 0x954) + uVar10 * 4))();
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(uint *)(iVar4 + 0x958));
          }
          (**(code **)(**(int **)(iVar4 + 0x638) + 0xa0))(*(int **)(iVar4 + 0x638),9,iVar8,iVar2);
          *(int *)(iVar4 + 0x80) = iVar8;
          *(int *)(iVar4 + 0x84) = iVar2;
        }
        iVar8 = *(int *)((int)this + 0x1eb0);
        iVar2 = *(int *)((int)this + 0x1eb4);
        iVar4 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1344);
        if ((iVar8 != *(int *)(iVar4 + 0x88)) || (iVar2 != *(int *)(iVar4 + 0x8c))) {
          iVar5 = *(int *)(iVar4 + 0x628);
          *(int *)(iVar4 + 0x628) = iVar5 + 1;
          if ((iVar5 == 0) &&
             ((*(int *)(iVar4 + 0x8e0) != 0 && (uVar10 = 0, *(int *)(iVar4 + 0x958) != 0)))) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar4 + 0x954) + uVar10 * 4))();
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(uint *)(iVar4 + 0x958));
          }
          (**(code **)(**(int **)(iVar4 + 0x638) + 0xa0))(*(int **)(iVar4 + 0x638),10,iVar8,iVar2);
          *(int *)(iVar4 + 0x88) = iVar8;
          *(int *)(iVar4 + 0x8c) = iVar2;
        }
      }
      *(undefined4 *)((int)this + 0x1d30) = 0;
      *(undefined1 *)((int)this + 0x21d6) = 0;
    }
    else if (*(int *)((int)this + 0x1f68) != 0) {
      iVar8 = *(int *)((int)this + 0x1e88);
      iVar2 = *(int *)((int)this + 0x1e8c);
      iVar4 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1344);
      if ((iVar8 != *(int *)(iVar4 + 0x58)) || (iVar2 != *(int *)(iVar4 + 0x5c))) {
        iVar5 = *(int *)(iVar4 + 0x628);
        *(int *)(iVar4 + 0x628) = iVar5 + 1;
        if ((iVar5 == 0) &&
           ((*(int *)(iVar4 + 0x8e0) != 0 && (uVar10 = 0, *(int *)(iVar4 + 0x958) != 0)))) {
          do {
            (**(code **)**(undefined4 **)(*(int *)(iVar4 + 0x954) + uVar10 * 4))();
            uVar10 = uVar10 + 1;
          } while (uVar10 < *(uint *)(iVar4 + 0x958));
        }
        (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),4,iVar8,iVar2);
        *(undefined1 *)(iVar4 + 0x620) = 1;
        *(int *)(iVar4 + 0x58) = iVar8;
        *(int *)(iVar4 + 0x5c) = iVar2;
      }
    }
    *(undefined2 *)((int)this + 0x21d4) = 0;
  }
  if (((*(char *)((int)this + 0x21d9) != '\0') || (param_2 != '\0')) &&
     (*(char *)((int)this + 0x1905) == '\0')) {
    if ((*(int *)((int)this + 0x21a8) != 0) || (*(char *)((int)this + 0x21d8) != '\0')) {
      iVar8 = *(int *)((int)this + 0x1eb8);
      iVar2 = *(int *)((int)this + 0x1ebc);
      iVar4 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1344);
      if ((iVar8 != *(int *)(iVar4 + 0x90)) || (iVar2 != *(int *)(iVar4 + 0x94))) {
        iVar5 = *(int *)(iVar4 + 0x628);
        *(int *)(iVar4 + 0x628) = iVar5 + 1;
        if (((iVar5 == 0) && (*(int *)(iVar4 + 0x8e0) != 0)) &&
           (uVar10 = 0, *(int *)(iVar4 + 0x958) != 0)) {
          do {
            (**(code **)**(undefined4 **)(*(int *)(iVar4 + 0x954) + uVar10 * 4))();
            uVar10 = uVar10 + 1;
          } while (uVar10 < *(uint *)(iVar4 + 0x958));
        }
        (**(code **)(**(int **)(iVar4 + 0x638) + 0x80))(*(int **)(iVar4 + 0x638),0xb,iVar8,iVar2);
        *(undefined1 *)(iVar4 + 0x620) = 1;
        *(int *)(iVar4 + 0x90) = iVar8;
        *(int *)(iVar4 + 0x94) = iVar2;
      }
    }
    *(undefined2 *)((int)this + 0x21d8) = 0;
  }
  return;
LAB_1001ed37:
  uVar6 = uVar6 + 1;
  if (1 < uVar6) goto LAB_1001ee9e;
  goto LAB_1001ed15;
}

