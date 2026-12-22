/*
 * FUN_100326e0 at 100326e0
 * uint __fastcall FUN_100326e0(int param_1)
 * Address ranges: 100326e0-10032bcd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_100326e0(int param_1)

{
  int *piVar1;
  void *this;
  int iVar2;
  byte *pbVar3;
  undefined1 uVar4;
  uint in_EAX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *puVar10;
  char cVar11;
  byte bVar12;
  char *pcVar13;
  uint *puVar14;
  int *local_40;
  uint local_3c;
  int *local_38;
  uint local_34;
  uint local_30;
  undefined1 local_2c;
  undefined2 uStack_2b;
  undefined1 uStack_29;
  undefined1 uStack_28;
  undefined4 uStack_27;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_20;
  undefined4 uStack_1f;
  undefined2 uStack_1b;
  uint auStack_18 [2];
  uint auStack_10 [3];
  
  if (*(char *)(param_1 + 0x5955) == '\0') {
    if (*(char *)(param_1 + 0xde60) == '\0') {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)(param_1 + 0xdce8);
    }
    local_38 = (int *)((*(uint *)(param_1 + 0xdce4) | uVar6) & ~*(uint *)(param_1 + 0xd970));
    uVar6 = 0;
    if (local_38 != (int *)0x0) {
      for (; ((uint)local_38 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    local_40 = local_38;
    if (local_38 != (int *)0x0) {
      pbVar3 = (byte *)((int)&local_40 + ((int)uVar6 >> 3));
      *pbVar3 = *pbVar3 & ~('\x01' << (uVar6 & 7));
      do {
        uVar6 = *(uint *)(param_1 + 0xdc60 + (uVar6 & 0xff) * 4);
        local_34 = uVar6;
        if (uVar6 != 0) {
          uVar5 = FUN_10039470((void *)(param_1 + 0xdb38),uVar6,(int)uVar6 >> 0x1f);
          if (((uVar5 == *(uint *)(param_1 + 0xdb40)) ||
              (iVar7 = *(int *)(param_1 + 0xdb3c), *(uint *)(iVar7 + uVar5 * 0x18) != uVar6)) ||
             (*(uint *)(iVar7 + 4 + uVar5 * 0x18) != (int)uVar6 >> 0x1f)) {
            pcVar13 = (char *)0x0;
          }
          else {
            pcVar13 = (char *)(iVar7 + 0xc + uVar5 * 0x18);
          }
          cVar11 = *pcVar13 + -1;
          *pcVar13 = cVar11;
          pcVar13[6] = pcVar13[6] | cVar11 == '\0';
          if ((cVar11 == '\0') && (pcVar13[1] == '\0')) {
            if (pcVar13[5] == '\0') {
              if ((pcVar13[2] != '\0') || (pcVar13[3] != '\0')) goto LAB_100327ce;
              cVar11 = pcVar13[4];
            }
            else {
              cVar11 = pcVar13[2];
            }
            if (cVar11 == '\0') {
              FUN_10039200((void *)(param_1 + 0xdb38),&local_34);
            }
          }
        }
LAB_100327ce:
        uVar6 = 0;
        if (local_40 != (int *)0x0) {
          for (; ((uint)local_40 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
          }
        }
        if (local_40 == (int *)0x0) break;
        pbVar3 = (byte *)((int)&local_40 + ((int)uVar6 >> 3));
        *pbVar3 = *pbVar3 & ~('\x01' << (uVar6 & 7));
      } while( true );
    }
    local_3c = *(uint *)(param_1 + 0xd970) | (uint)local_38;
    *(undefined4 *)(param_1 + 0xdce4) = 0;
    *(uint *)(param_1 + 0xd970) = local_3c;
    *(byte *)(param_1 + 0xd979) = *(byte *)(param_1 + 0xd979) | local_38 != (int *)0x0;
    in_EAX = 0;
    if (local_3c != 0) {
      for (; (local_3c >> in_EAX & 1) == 0; in_EAX = in_EAX + 1) {
      }
    }
    if (local_3c != 0) {
      do {
        uVar5 = in_EAX & 0xff;
        pbVar3 = (byte *)((int)&local_3c + ((int)in_EAX >> 3));
        *pbVar3 = *pbVar3 & ~('\x01' << (in_EAX & 7));
        iVar7 = uVar5 * 4;
        local_34 = uVar5;
        local_2c = (undefined1)iVar7;
        uStack_2b = (undefined2)((uint)iVar7 >> 8);
        uStack_29 = (undefined1)((uint)iVar7 >> 0x18);
        uStack_29 = 0;
        uVar6 = *(uint *)(*(int *)(param_1 + 0xd9c4) + 0xc0);
        local_40 = (int *)(param_1 + 0xdc20 + iVar7);
        piVar1 = (int *)*local_40;
        if (piVar1 == (int *)0x0) {
          iVar2 = *(int *)(param_1 + 0xdc40 + iVar7);
          if ((iVar2 != 0) && (uVar6 = *(uint *)(iVar2 + 0x38), uVar6 != 0xffffffff)) {
            local_30 = *(uint *)(iVar2 + 0x34);
            *(uint *)(param_1 + 0xdc60 + iVar7) = local_30;
            local_34 = (int)local_30 >> 0x1f;
            auStack_10[0] = local_30;
            uVar9 = FUN_10039470((void *)(param_1 + 0xdb38),local_30,local_34);
            if ((uVar9 == *(uint *)(param_1 + 0xdb40)) ||
               (((iVar7 = *(int *)(param_1 + 0xdb3c), *(uint *)(iVar7 + uVar9 * 0x18) != local_30 ||
                 (*(uint *)(iVar7 + 4 + uVar9 * 0x18) != local_34)) ||
                (pcVar13 = (char *)(iVar7 + 0xc + uVar9 * 0x18), pcVar13 == (char *)0x0)))) {
              puVar14 = (uint *)&uStack_20;
              uStack_1f = 0;
              uStack_20 = 1;
              puVar10 = auStack_10;
              uStack_1b = 0x100;
              goto LAB_10032a60;
            }
            *pcVar13 = *pcVar13 + '\x01';
            *(undefined1 *)(iVar7 + 0x12 + uVar9 * 0x18) = 1;
            goto LAB_10032a6c;
          }
        }
        else {
          bVar12 = *(byte *)((int)piVar1 + 0x12e);
          local_30 = *(uint *)(param_1 + 0xdce8);
          if ((((*(byte *)((int)&local_30 + ((int)uVar5 >> 3)) >> (in_EAX & 7) & 1) != 0) &&
              ((bVar12 & 1) != 0)) &&
             ((*(int *)(param_1 + 0x410) == 0 || (*(int *)(param_1 + 0x414) == 0)))) {
            bVar12 = bVar12 & 0xfe;
          }
          if (bVar12 == 1) {
            uVar6 = (**(code **)(*piVar1 + 0x7c))();
            this = *(void **)(*(int *)(param_1 + 0xd9b8) + 0x1344);
            if (((*(int *)((int)this + 0x8e0) != 0) && (uVar6 != 0)) &&
               ((iVar7 = FUN_1009fad8(*(void **)((int)this + 0x8e4),uVar6,0,0,
                                      *(int *)((int)this + 0x8e0),(int)this,0,
                                      *(int *)((int)this + 0x938),*(int *)((int)this + 0x93c)),
                *(int *)(*(int *)((int)this + 0x8e0) + 0x20) != 3 && (iVar7 != 0)))) {
              FUN_10098f51(this,uVar6,0,iVar7,0);
            }
            *(undefined1 *)(param_1 + 0xde5b) = 1;
            pbVar3 = (byte *)(param_1 + 0xdce4 + ((int)local_34 >> 3));
            *pbVar3 = *pbVar3 | '\x01' << (local_34 & 7);
          }
          uVar5 = local_34;
          uVar6 = (**(code **)(*(int *)*local_40 + 0x8c))(0,0);
          if (uVar6 != 0xffffffff) {
            uVar8 = (**(code **)(*(int *)*local_40 + 0x7c))();
            *(undefined4 *)(uVar5 * 4 + 0xdc60 + param_1) = uVar8;
            uVar4 = (**(code **)(*(int *)*local_40 + 0x88))();
            local_30 = *(uint *)(param_1 + 0xdc60 + uVar5 * 4);
            local_34 = (int)local_30 >> 0x1f;
            auStack_18[0] = local_30;
            uVar9 = FUN_10039470((void *)(param_1 + 0xdb38),local_30,local_34);
            if ((((uVar9 == *(uint *)(param_1 + 0xdb40)) ||
                 (iVar7 = *(int *)(param_1 + 0xdb3c), *(uint *)(iVar7 + uVar9 * 0x18) != local_30))
                || (*(uint *)(iVar7 + 4 + uVar9 * 0x18) != local_34)) ||
               (pcVar13 = (char *)(iVar7 + 0xc + uVar9 * 0x18), pcVar13 == (char *)0x0)) {
              puVar14 = (uint *)&uStack_28;
              uStack_27 = 0;
              puVar10 = auStack_18;
              uStack_28 = 1;
              uStack_22 = 1;
              uStack_23 = uVar4;
LAB_10032a60:
              FUN_10039280((void *)(param_1 + 0xdb38),puVar10,puVar14);
            }
            else {
              *pcVar13 = *pcVar13 + '\x01';
              *(undefined1 *)(iVar7 + 0x12 + uVar9 * 0x18) = 1;
            }
          }
LAB_10032a6c:
          iVar7 = uVar5 * 4;
        }
        if (uVar5 < 8) {
          *(undefined4 *)(param_1 + 0xdb68 + iVar7) = *(undefined4 *)(param_1 + 0xda64);
        }
        iVar7 = *(int *)(*(int *)(param_1 + 0xd9b8) + 0x1618);
        piVar1 = *(int **)(*(int *)(iVar7 + 0x34) + (uVar6 >> 0x10) * 8);
        (**(code **)(*piVar1 + 0x24))(piVar1,&local_38);
        local_38 = (int *)((int)local_38 + (uVar6 & 0xffff) * *(int *)(iVar7 + 0x18));
        *(int **)(param_1 + 0xdb88 + CONCAT13(uStack_29,CONCAT21(uStack_2b,local_2c))) = local_38;
        in_EAX = 0;
        if (local_3c != 0) {
          for (; (local_3c >> in_EAX & 1) == 0; in_EAX = in_EAX + 1) {
          }
        }
        if (local_3c == 0) {
          return in_EAX & 0xffffff00;
        }
      } while( true );
    }
  }
  else if (((*(char *)(param_1 + 0xd979) != '\0') && (*(int **)(param_1 + 0xdbe0) != (int *)0x0)) &&
          (in_EAX = (**(code **)(**(int **)(param_1 + 0xdbe0) + 0x8c))(0,0), in_EAX != 0xffffffff))
  {
    iVar7 = *(int *)(*(int *)(param_1 + 0xd9b8) + 0x1618);
    piVar1 = *(int **)(*(int *)(iVar7 + 0x34) + (in_EAX >> 0x10) * 8);
    (**(code **)(*piVar1 + 0x24))(piVar1,&local_34);
    *(uint *)(param_1 + 0xdba8) = (in_EAX & 0xffff) * *(int *)(iVar7 + 0x18) + local_3c;
    uVar6 = (**(code **)(**(int **)(param_1 + 0xdbe0) + 0x7c))();
    *(uint *)(param_1 + 0xdc80) = uVar6;
    local_3c = uVar6;
    uVar5 = FUN_10039470((void *)(param_1 + 0xdb38),uVar6,(int)uVar6 >> 0x1f);
    if (((uVar5 != *(uint *)(param_1 + 0xdb40)) &&
        (iVar7 = *(int *)(param_1 + 0xdb3c), *(uint *)(iVar7 + uVar5 * 0x18) == uVar6)) &&
       (*(uint *)(iVar7 + 4 + uVar5 * 0x18) == (int)uVar6 >> 0x1f)) {
      iVar7 = iVar7 + uVar5 * 0x18;
      pcVar13 = (char *)(iVar7 + 0xc);
      if (pcVar13 != (char *)0x0) {
        *pcVar13 = *pcVar13 + '\x01';
        *(undefined1 *)(iVar7 + 0x12) = 1;
        return (uint)pcVar13 & 0xffffff00;
      }
    }
    local_2c = 0;
    local_30 = 1;
    uStack_2b = 0x100;
    in_EAX = FUN_10039280((void *)(param_1 + 0xdb38),&local_3c,&local_30);
  }
  return in_EAX & 0xffffff00;
}

