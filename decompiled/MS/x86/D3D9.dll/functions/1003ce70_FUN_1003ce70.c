/*
 * FUN_1003ce70 at 1003ce70
 * uint __fastcall FUN_1003ce70(void * param_1)
 * Address ranges: 1003ce70-1003d7ac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1003ce70(void *param_1)

{
  int *piVar1;
  void *pvVar2;
  byte *pbVar3;
  uint in_EAX;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;
  char *pcVar9;
  char cVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  uint local_3c;
  undefined8 local_38;
  uint local_30;
  uint local_2c;
  int7 local_28;
  undefined1 uStack_21;
  int7 iStack_20;
  undefined1 uStack_19;
  uint auStack_18 [2];
  uint auStack_10 [3];
  
  if (*(char *)((int)param_1 + 0x7642) == '\0') {
    if (*(char *)((int)param_1 + 0xf6a2) != '\0') {
      iVar6 = *(int *)((int)param_1 + 0xf750);
      if (iVar6 == 0) {
        iVar12 = 0;
        uVar5 = 0;
      }
      else {
        iVar12 = *(int *)(iVar6 + 4);
        uVar5 = *(uint *)(iVar6 + 0x48);
      }
      FUN_10058682(param_1,-(uint)(*(int *)((int)param_1 + 0xf7f4) != 0) &
                           *(int *)((int)param_1 + 0xf7f4) + 0x18U,iVar12,uVar5);
      *(undefined1 *)((int)param_1 + 0xf6a2) = 0;
    }
    if (*(char *)((int)param_1 + 0xfda0) == '\0') {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)((int)param_1 + 0xfc28);
    }
    local_30 = (*(uint *)((int)param_1 + 0xfc24) | uVar5) & ~*(uint *)((int)param_1 + 0xf698);
    uVar5 = 0;
    if (local_30 != 0) {
      for (; (local_30 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
      }
    }
    local_3c = local_30;
    if (local_30 != 0) {
      pbVar3 = (byte *)((int)&local_3c + ((int)uVar5 >> 3));
      *pbVar3 = *pbVar3 & ~('\x01' << (uVar5 & 7));
      do {
        uVar5 = *(uint *)((int)param_1 + (uVar5 & 0xff) * 4 + 0xfba8);
        local_2c = uVar5;
        if (uVar5 != 0) {
          uVar4 = FUN_100447d0((void *)((int)param_1 + 0xf8f0),uVar5,(int)uVar5 >> 0x1f);
          if (((uVar4 == *(uint *)((int)param_1 + 0xf8f8)) ||
              (iVar6 = *(int *)((int)param_1 + 0xf8f4), *(uint *)(iVar6 + uVar4 * 0x18) != uVar5))
             || (*(uint *)(iVar6 + 4 + uVar4 * 0x18) != (int)uVar5 >> 0x1f)) {
            pcVar9 = (char *)0x0;
          }
          else {
            pcVar9 = (char *)(uVar4 * 0x18 + 0xc + iVar6);
          }
          cVar10 = pcVar9[1] + -1;
          pcVar9[1] = cVar10;
          pcVar9[7] = pcVar9[7] | cVar10 == '\0';
          if ((*pcVar9 == '\0') && (pcVar9[2] == '\0')) {
            if (pcVar9[6] == '\0') {
              if (((pcVar9[3] == '\0') && (pcVar9[4] == '\0')) &&
                 (pcVar9[5] == '\0' && cVar10 == '\0')) goto LAB_1003cf95;
            }
            else if (pcVar9[3] == '\0' && cVar10 == '\0') {
LAB_1003cf95:
              FUN_10044560((void *)((int)param_1 + 0xf8f0),&local_2c);
            }
          }
        }
        uVar5 = 0;
        if (local_3c != 0) {
          for (; (local_3c >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
          }
        }
        if (local_3c == 0) break;
        pbVar3 = (byte *)((int)&local_3c + ((int)uVar5 >> 3));
        *pbVar3 = *pbVar3 & ~('\x01' << (uVar5 & 7));
      } while( true );
    }
    uVar4 = *(uint *)((int)param_1 + 0xf698) | local_30;
    *(undefined4 *)((int)param_1 + 0xfc24) = 0;
    *(uint *)((int)param_1 + 0xf698) = uVar4;
    *(byte *)((int)param_1 + 0xf6a0) = *(byte *)((int)param_1 + 0xf6a0) | local_30 != 0;
    local_38 = CONCAT44(local_38._4_4_,uVar4) & 0xffffffff0000000f;
    uVar5 = 0;
    bVar14 = (uVar4 & 0xf) == 0;
    if (!bVar14) {
      for (; ((uVar4 & 0xf) >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
      }
    }
    while (!bVar14) {
      pbVar3 = (byte *)((int)&local_38 + ((int)uVar5 >> 3));
      *pbVar3 = *pbVar3 & ~('\x01' << (uVar5 & 7));
      local_2c = uVar5 & 0xff;
      uVar4 = *(uint *)(*(int *)((int)param_1 + 0xf6c4) + 0xc0);
      local_3c = *(uint *)((int)param_1 + 0xe78);
      bVar14 = (*(byte *)((int)&local_3c + ((int)local_2c >> 3)) >> (uVar5 & 7) & 1) != 0;
      local_3c = local_2c * 4;
      piVar1 = *(int **)(local_3c + 0xfb80 + (int)param_1);
      local_38._0_5_ = CONCAT14(bVar14,(int *)local_38);
      if (piVar1 == (int *)0x0) {
        pvVar2 = *(void **)(local_3c + 0xfb94 + (int)param_1);
        if ((pvVar2 != (void *)0x0) && (uVar4 = FUN_10088ba2(pvVar2,bVar14), uVar4 != 0xffffffff)) {
          auStack_10[0] = *(uint *)(*(int *)(local_3c + 0xfb94 + (int)param_1) + 0x34);
          *(uint *)((int)param_1 + local_3c + 0xfba8) = auStack_10[0];
          uVar13 = (int)auStack_10[0] >> 0x1f;
          _local_28 = CONCAT44(stack0xffffffdc,auStack_10[0]);
          uVar5 = FUN_100447d0((void *)((int)param_1 + 0xf8f0),auStack_10[0],uVar13);
          if (uVar5 != *(uint *)((int)param_1 + 0xf8f8)) {
            puVar8 = (uint *)(*(int *)((int)param_1 + 0xf8f4) + uVar5 * 0x18);
            if (((*puVar8 == (uint)local_28) && (puVar8[1] == uVar13)) &&
               (puVar8 != (uint *)0xfffffff4)) {
              *(char *)((int)puVar8 + 0xd) = *(char *)((int)puVar8 + 0xd) + '\x01';
              *(undefined1 *)((int)puVar8 + 0x13) = 1;
              goto LAB_1003d257;
            }
          }
          _iStack_20 = 0x100000000000000;
          puVar8 = auStack_10;
          goto LAB_1003d246;
        }
      }
      else {
        bVar11 = *(byte *)((int)piVar1 + 0x12e);
        _local_28 = CONCAT44(stack0xffffffdc,*(undefined4 *)((int)param_1 + 0xfc28));
        if ((((*(byte *)((int)&local_28 + ((int)local_2c >> 3)) >> (uVar5 & 7) & 1) != 0) &&
            ((bVar11 & 1) != 0)) &&
           ((*(int *)((int)param_1 + 0x790) == 0 || (*(int *)((int)param_1 + 0x794) == 0)))) {
          bVar11 = bVar11 & 0xfe;
        }
        if (bVar11 == 1) {
          uVar5 = (**(code **)(*piVar1 + 0x7c))();
          pvVar2 = *(void **)(*(int *)((int)param_1 + 0xf6b8) + 0x1344);
          if ((((*(int *)((int)pvVar2 + 0x8e0) != 0) && (uVar5 != 0)) &&
              (iVar6 = FUN_100c1f17(*(void **)((int)pvVar2 + 0x8e4),uVar5,0,0,
                                    *(int *)((int)pvVar2 + 0x8e0),(int)pvVar2,0,
                                    *(int *)((int)pvVar2 + 0x938),*(int *)((int)pvVar2 + 0x93c)),
              *(int *)(*(int *)((int)pvVar2 + 0x8e0) + 0x20) != 3)) && (iVar6 != 0)) {
            FUN_100bb399(pvVar2,uVar5,0,iVar6,0);
          }
          *(undefined1 *)((int)param_1 + 0xfd9b) = 1;
          pbVar3 = (byte *)((int)param_1 + ((int)local_2c >> 3) + 0xfc24);
          *pbVar3 = *pbVar3 | '\x01' << (local_2c & 7);
        }
        uVar5 = local_3c;
        uVar4 = (**(code **)(**(int **)(local_3c + 0xfb80 + (int)param_1) + 0x8c))(local_38._4_4_,1)
        ;
        if (uVar4 != 0xffffffff) {
          uVar7 = (**(code **)(**(int **)(uVar5 + 0xfb80 + (int)param_1) + 0x7c))();
          *(undefined4 *)(uVar5 + 0xfba8 + (int)param_1) = uVar7;
          bVar11 = (**(code **)(**(int **)(uVar5 + 0xfb80 + (int)param_1) + 0x88))();
          auStack_18[0] = *(uint *)(uVar5 + 0xfba8 + (int)param_1);
          uVar13 = (int)auStack_18[0] >> 0x1f;
          _local_28 = CONCAT44(stack0xffffffdc,auStack_18[0]);
          uVar5 = FUN_100447d0((void *)((int)param_1 + 0xf8f0),auStack_18[0],uVar13);
          if (uVar5 != *(uint *)((int)param_1 + 0xf8f8)) {
            puVar8 = (uint *)(*(int *)((int)param_1 + 0xf8f4) + uVar5 * 0x18);
            if (((*puVar8 == (uint)local_28) && (puVar8[1] == uVar13)) &&
               (puVar8 != (uint *)0xfffffff4)) {
              *(char *)((int)puVar8 + 0xd) = *(char *)((int)puVar8 + 0xd) + '\x01';
              *(undefined1 *)((int)puVar8 + 0x13) = 1;
              goto LAB_1003d257;
            }
          }
          _iStack_20 = CONCAT17(1,(uint7)bVar11 << 0x30);
          puVar8 = auStack_18;
LAB_1003d246:
          _iStack_20 = CONCAT62(stack0xffffffe2,0x100);
          FUN_100445e0((void *)((int)param_1 + 0xf8f0),puVar8,(uint *)&iStack_20);
        }
      }
LAB_1003d257:
      iVar6 = *(int *)(*(int *)((int)param_1 + 0xf6b8) + 0x1618);
      piVar1 = *(int **)(*(int *)(iVar6 + 0x34) + (uVar4 >> 0x10) * 8);
      (**(code **)(*piVar1 + 0x24))(piVar1,&local_30);
      local_30 = local_30 + (uVar4 & 0xffff) * *(int *)(iVar6 + 0x18);
      *(uint *)((int)param_1 + local_3c + 0xfa08) = local_30;
      uVar5 = 0;
      bVar14 = (int *)local_38 == (int *)0x0;
      if (!bVar14) {
        for (; ((uint)(int *)local_38 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
        }
      }
    }
    if (*(char *)((int)param_1 + 0xfda0) == '\0') {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)((int)param_1 + 0xfc20);
    }
    local_2c = (*(uint *)((int)param_1 + 0xfc1c) | uVar5) & ~*(uint *)((int)param_1 + 0xf660);
    uVar5 = 0;
    if (local_2c != 0) {
      for (; (local_2c >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
      }
    }
    local_38._0_4_ = (int *)local_2c;
    if (local_2c != 0) {
      pbVar3 = (byte *)((int)&local_38 + ((int)uVar5 >> 3));
      *pbVar3 = *pbVar3 & ~('\x01' << (uVar5 & 7));
      do {
        uVar5 = *(uint *)((int)param_1 + (uVar5 & 0xff) * 4 + 0xfb3c);
        _local_28 = CONCAT44(stack0xffffffdc,uVar5);
        if (uVar5 != 0) {
          uVar4 = FUN_100447d0((void *)((int)param_1 + 0xf8f0),uVar5,(int)uVar5 >> 0x1f);
          if (((uVar4 == *(uint *)((int)param_1 + 0xf8f8)) ||
              (iVar6 = *(int *)((int)param_1 + 0xf8f4), *(uint *)(iVar6 + uVar4 * 0x18) != uVar5))
             || (*(uint *)(iVar6 + 4 + uVar4 * 0x18) != (int)uVar5 >> 0x1f)) {
            pcVar9 = (char *)0x0;
          }
          else {
            pcVar9 = (char *)(iVar6 + 0xc + uVar4 * 0x18);
          }
          cVar10 = *pcVar9 + -1;
          *pcVar9 = cVar10;
          pcVar9[7] = pcVar9[7] | cVar10 == '\0';
          if ((cVar10 == '\0') && (pcVar9[2] == '\0')) {
            if (pcVar9[6] == '\0') {
              if (((pcVar9[3] == '\0') && (pcVar9[4] == '\0')) && (pcVar9[5] == '\0')) {
                cVar10 = pcVar9[1];
                goto joined_r0x1003d369;
              }
            }
            else if (pcVar9[3] == '\0') {
              cVar10 = pcVar9[1];
joined_r0x1003d369:
              if (cVar10 == '\0') {
                FUN_10044560((void *)((int)param_1 + 0xf8f0),(uint *)&local_28);
              }
            }
          }
        }
        uVar5 = 0;
        if ((int *)local_38 != (int *)0x0) {
          for (; ((uint)(int *)local_38 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
          }
        }
        if ((int *)local_38 == (int *)0x0) break;
        pbVar3 = (byte *)((int)&local_38 + ((int)uVar5 >> 3));
        *pbVar3 = *pbVar3 & ~('\x01' << (uVar5 & 7));
      } while( true );
    }
    local_3c = *(uint *)((int)param_1 + 0xf660) | local_2c;
    *(undefined4 *)((int)param_1 + 0xfc1c) = 0;
    *(uint *)((int)param_1 + 0xf660) = local_3c;
    *(byte *)((int)param_1 + 0xf669) = *(byte *)((int)param_1 + 0xf669) | local_2c != 0;
    in_EAX = 0;
    if (local_3c != 0) {
      for (; (local_3c >> in_EAX & 1) == 0; in_EAX = in_EAX + 1) {
      }
    }
    if (local_3c != 0) {
      do {
        uVar4 = in_EAX & 0xff;
        pbVar3 = (byte *)((int)&local_3c + ((int)in_EAX >> 3));
        *pbVar3 = *pbVar3 & ~('\x01' << (in_EAX & 7));
        iVar6 = uVar4 * 4;
        local_38._4_4_ = in_EAX & 0xff;
        _iStack_20 = CONCAT44(stack0xffffffe4,iVar6);
        uVar5 = *(uint *)(*(int *)((int)param_1 + 0xf6c4) + 0xc0);
        _local_28 = CONCAT44(stack0xffffffdc,*(undefined4 *)((int)param_1 + 0xe74));
        bVar14 = (*(byte *)((int)&local_28 + ((int)uVar4 >> 3)) >> (in_EAX & 7) & 1) != 0;
        local_2c = CONCAT31(local_2c._1_3_,bVar14);
        local_38._0_4_ = (int *)((int)param_1 + iVar6 + 0xfabc);
        piVar1 = (int *)*(int *)local_38;
        if (piVar1 == (int *)0x0) {
          pvVar2 = *(void **)(iVar6 + 0xfafc + (int)param_1);
          if (pvVar2 != (void *)0x0) {
            uVar5 = FUN_10088ba2(pvVar2,bVar14);
            if (uVar5 == 0xffffffff) goto LAB_1003d64a;
            auStack_18[0] = *(uint *)(*(int *)(uVar4 * 4 + 0xfafc + (int)param_1) + 0x34);
            *(uint *)((int)param_1 + uVar4 * 4 + 0xfb3c) = auStack_18[0];
            local_38._4_4_ = (int)auStack_18[0] >> 0x1f;
            _local_28 = CONCAT44(stack0xffffffdc,auStack_18[0]);
            uVar13 = FUN_100447d0((void *)((int)param_1 + 0xf8f0),auStack_18[0],local_38._4_4_);
            if (uVar13 != *(uint *)((int)param_1 + 0xf8f8)) {
              iVar6 = *(int *)((int)param_1 + 0xf8f4);
              if (((*(uint *)(iVar6 + uVar13 * 0x18) == (uint)local_28) &&
                  (*(uint *)(iVar6 + 4 + uVar13 * 0x18) == local_38._4_4_)) &&
                 (pcVar9 = (char *)(iVar6 + 0xc + uVar13 * 0x18), pcVar9 != (char *)0x0)) {
                *pcVar9 = *pcVar9 + '\x01';
                *(undefined1 *)(iVar6 + 0x13 + uVar13 * 0x18) = 1;
                goto LAB_1003d64a;
              }
            }
            _local_28 = 0x100000000000000;
            puVar8 = auStack_18;
            goto LAB_1003d639;
          }
        }
        else {
          bVar11 = *(byte *)((int)piVar1 + 0x12e);
          _local_28 = CONCAT44(stack0xffffffdc,*(undefined4 *)((int)param_1 + 0xfc20));
          if ((((*(byte *)((int)&local_28 + ((int)uVar4 >> 3)) >> (in_EAX & 7) & 1) != 0) &&
              ((bVar11 & 1) != 0)) &&
             ((*(int *)((int)param_1 + 0x790) == 0 || (*(int *)((int)param_1 + 0x794) == 0)))) {
            bVar11 = bVar11 & 0xfe;
          }
          if (bVar11 == 1) {
            uVar5 = (**(code **)(*piVar1 + 0x7c))();
            pvVar2 = *(void **)(*(int *)((int)param_1 + 0xf6b8) + 0x1344);
            if ((((*(int *)((int)pvVar2 + 0x8e0) != 0) && (uVar5 != 0)) &&
                (iVar6 = FUN_100c1f17(*(void **)((int)pvVar2 + 0x8e4),uVar5,0,0,
                                      *(int *)((int)pvVar2 + 0x8e0),(int)pvVar2,0,
                                      *(int *)((int)pvVar2 + 0x938),*(int *)((int)pvVar2 + 0x93c)),
                *(int *)(*(int *)((int)pvVar2 + 0x8e0) + 0x20) != 3)) && (iVar6 != 0)) {
              FUN_100bb399(pvVar2,uVar5,0,iVar6,0);
            }
            *(undefined1 *)((int)param_1 + 0xfd9b) = 1;
            pbVar3 = (byte *)((int)param_1 + ((int)local_38._4_4_ >> 3) + 0xfc1c);
            *pbVar3 = *pbVar3 | '\x01' << (local_38._4_4_ & 7);
          }
          uVar4 = local_38._4_4_;
          uVar5 = (**(code **)(*(int *)*(int *)local_38 + 0x8c))(local_2c,0);
          if (uVar5 != 0xffffffff) {
            uVar7 = (**(code **)(*(int *)*(int *)local_38 + 0x7c))();
            *(undefined4 *)(uVar4 * 4 + 0xfb3c + (int)param_1) = uVar7;
            bVar11 = (**(code **)(*(int *)*(int *)local_38 + 0x88))();
            auStack_10[0] = *(uint *)((int)param_1 + uVar4 * 4 + 0xfb3c);
            local_38._4_4_ = (int)auStack_10[0] >> 0x1f;
            _local_28 = CONCAT44(stack0xffffffdc,auStack_10[0]);
            uVar13 = FUN_100447d0((void *)((int)param_1 + 0xf8f0),auStack_10[0],local_38._4_4_);
            if (uVar13 != *(uint *)((int)param_1 + 0xf8f8)) {
              iVar6 = *(int *)((int)param_1 + 0xf8f4);
              if (((*(uint *)(iVar6 + uVar13 * 0x18) == (uint)local_28) &&
                  (*(uint *)(iVar6 + 4 + uVar13 * 0x18) == local_38._4_4_)) &&
                 (pcVar9 = (char *)(iVar6 + 0xc + uVar13 * 0x18), pcVar9 != (char *)0x0)) {
                *pcVar9 = *pcVar9 + '\x01';
                *(undefined1 *)(iVar6 + 0x13 + uVar13 * 0x18) = 1;
                goto LAB_1003d64a;
              }
            }
            _local_28 = CONCAT17(1,(uint7)bVar11 << 0x30);
            puVar8 = auStack_10;
LAB_1003d639:
            _local_28 = CONCAT71(stack0xffffffd9,1);
            FUN_100445e0((void *)((int)param_1 + 0xf8f0),puVar8,(uint *)&local_28);
          }
LAB_1003d64a:
          iVar6 = uVar4 * 4;
        }
        if (uVar4 < 8) {
          *(undefined4 *)((int)param_1 + iVar6 + 0xf940) = *(undefined4 *)((int)param_1 + 0xf7f8);
        }
        iVar6 = *(int *)(*(int *)((int)param_1 + 0xf6b8) + 0x1618);
        piVar1 = *(int **)(*(int *)(iVar6 + 0x34) + (uVar5 >> 0x10) * 8);
        (**(code **)(*piVar1 + 0x24))(piVar1,&local_30);
        local_30 = local_30 + (uVar5 & 0xffff) * *(int *)(iVar6 + 0x18);
        *(uint *)((int)param_1 + (uint)iStack_20 + 0xf960) = local_30;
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
  else if (((*(char *)((int)param_1 + 0xf669) != '\0') &&
           (*(int **)((int)param_1 + 0xfa7c) != (int *)0x0)) &&
          (in_EAX = (**(code **)(**(int **)((int)param_1 + 0xfa7c) + 0x8c))(0,0),
          in_EAX != 0xffffffff)) {
    iVar6 = *(int *)(*(int *)((int)param_1 + 0xf6b8) + 0x1618);
    piVar1 = *(int **)(*(int *)(iVar6 + 0x34) + (in_EAX >> 0x10) * 8);
    (**(code **)(*piVar1 + 0x24))(piVar1,&local_28);
    *(uint *)((int)param_1 + 0xf9a0) = (in_EAX & 0xffff) * *(int *)(iVar6 + 0x18) + local_30;
    uVar5 = (**(code **)(**(int **)((int)param_1 + 0xfa7c) + 0x7c))();
    *(uint *)((int)param_1 + 0xfb7c) = uVar5;
    local_30 = uVar5;
    uVar4 = FUN_100447d0((void *)((int)param_1 + 0xf8f0),uVar5,(int)uVar5 >> 0x1f);
    if (((uVar4 != *(uint *)((int)param_1 + 0xf8f8)) &&
        (iVar6 = *(int *)((int)param_1 + 0xf8f4), *(uint *)(iVar6 + uVar4 * 0x18) == uVar5)) &&
       (*(uint *)(iVar6 + 4 + uVar4 * 0x18) == (int)uVar5 >> 0x1f)) {
      iVar6 = iVar6 + uVar4 * 0x18;
      pcVar9 = (char *)(iVar6 + 0xc);
      if (pcVar9 != (char *)0x0) {
        *pcVar9 = *pcVar9 + '\x01';
        *(undefined1 *)(iVar6 + 0x13) = 1;
        return (uint)pcVar9 & 0xffffff00;
      }
    }
    local_38 = 0x100000000000001;
    in_EAX = FUN_100445e0((void *)((int)param_1 + 0xf8f0),&local_30,(uint *)&local_38);
  }
  return in_EAX & 0xffffff00;
}

