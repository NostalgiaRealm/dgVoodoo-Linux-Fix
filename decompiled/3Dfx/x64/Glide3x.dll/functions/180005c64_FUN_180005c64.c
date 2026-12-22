/*
 * FUN_180005c64 at 180005c64
 * uint __fastcall FUN_180005c64(undefined8 * param_1, uint param_2, uint param_3, uint * param_4)
 * Address ranges: 180005c64-1800062d5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180005c64(undefined8 *param_1,uint param_2,uint param_3,uint *param_4)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  float fVar8;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_60;
  uint local_58;
  uint local_54;
  uint local_50;
  
  cVar2 = FUN_1800069ac(param_1);
  if (cVar2 == '\0') {
    return 0;
  }
  uVar5 = 8;
  uVar4 = 0;
  if (param_2 < 0x15) {
    if (param_2 != 0x14) {
      if (param_2 < 0xb) {
        if ((param_2 != 10) && (param_2 != 1)) {
          uVar6 = 0x10;
          if ((param_2 == 2) || (iVar3 = param_2 - 3, uVar6 = uVar5, iVar3 == 0))
          goto LAB_180005d45;
LAB_180005ce5:
          if ((((iVar3 != 1) && (iVar3 != 2)) && (iVar3 != 3)) && ((iVar3 != 4 && (iVar3 != 5)))) {
            bVar7 = iVar3 == 6;
            goto LAB_180005e10;
          }
        }
      }
      else if (((param_2 != 0xb) && (param_2 != 0xc)) && (iVar3 = param_2 - 0xd, iVar3 != 0))
      goto LAB_180005ce5;
    }
LAB_180005d3f:
    uVar6 = 4;
  }
  else {
    if (param_2 < 0x20) {
      if ((((param_2 != 0x1f) && (param_2 != 0x15)) && (param_2 != 0x16)) &&
         ((((param_2 != 0x17 && (param_2 != 0x18)) &&
           ((param_2 != 0x19 && ((param_2 != 0x1a && (param_2 != 0x1b)))))) &&
          (iVar3 = param_2 - 0x1c, iVar3 != 0)))) {
LAB_180005e0e:
        bVar7 = iVar3 == 2;
LAB_180005e10:
        uVar6 = uVar4;
        if (!bVar7) goto LAB_180005d45;
      }
      goto LAB_180005d3f;
    }
    if (param_2 == 0x20) goto LAB_180005d3f;
    if (param_2 == 0x22) {
      uVar6 = 0x18;
    }
    else {
      if ((param_2 == 0x23) || (param_2 == 0x24)) goto LAB_180005d3f;
      uVar6 = uVar5;
      if ((param_2 != 0x25) &&
         (((uVar6 = 0x10, param_2 != 0x26 && (uVar6 = uVar5, param_2 != 0x27)) &&
          (iVar3 = param_2 - 0x28, iVar3 != 0)))) goto LAB_180005e0e;
    }
  }
LAB_180005d45:
  if (param_4 == (uint *)0x0) {
    return 0;
  }
  if (param_3 < uVar6) {
    return 0;
  }
  if (param_2 < 0x15) {
    if (param_2 == 0x14) {
      if (*(char *)((longlong)param_1 + 100) == '\0') goto LAB_180006222;
      LOCK();
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      UNLOCK();
      uVar4 = (**(code **)(*(longlong *)param_1[3] + 0xe8))();
      *param_4 = uVar4;
      goto LAB_180005e5a;
    }
    if (10 < param_2) {
      if (param_2 == 0xb) {
        *param_4 = 3;
        return uVar6;
      }
      if (param_2 == 0xc) {
        uVar5 = FUN_180007824(param_1);
        if ((&DAT_18006c299)[(ulonglong)uVar5 * 0x20] == '\0') {
          uVar4 = *(uint *)(param_1[6] + 0x82b);
        }
      }
      else {
        if (param_2 != 0xd) {
          if (param_2 == 0xe) {
            uVar5 = FUN_180007824(param_1);
            if ((&DAT_18006c299)[(ulonglong)uVar5 * 0x20] != '\0') {
              uVar4 = *(int *)(param_1[6] + 0x82f) + *(int *)(param_1[6] + 0x82b);
            }
LAB_180005f90:
            *param_4 = uVar4;
            return uVar6;
          }
          if (param_2 != 0xf) {
            if (param_2 == 0x10) goto LAB_180006222;
            if (param_2 != 0x11) {
              if (param_2 == 0x12) {
                *param_4 = 6;
                return uVar6;
              }
              if (param_2 != 0x13) {
                return uVar6;
              }
              uVar4 = *(uint *)(param_1[6] + 0x833);
              goto LAB_180005f90;
            }
          }
LAB_180005dc2:
          *param_4 = 1;
          return uVar6;
        }
        uVar5 = FUN_180007824(param_1);
        if ((&DAT_18006c299)[(ulonglong)uVar5 * 0x20] == '\0') {
          uVar4 = *(uint *)(param_1[6] + 0x82f);
        }
      }
      goto LAB_1800062bd;
    }
    if (param_2 == 10) {
LAB_180005ef8:
      *param_4 = 0x100;
      return uVar6;
    }
    if (param_2 == 1) {
      *param_4 = 0x10;
      return uVar6;
    }
    if (param_2 == 2) {
      param_4[1] = 6;
      param_4[2] = 5;
      param_4[3] = 8;
      uVar4 = 5;
      goto LAB_1800062bd;
    }
    if (param_2 != 3) {
      if (param_2 == 4) {
        *param_4 = 0x40;
        return uVar6;
      }
      if (param_2 != 5) {
        if (param_2 == 6) {
          *param_4 = 0x21f;
          return uVar6;
        }
        if (param_2 == 7) {
          *param_4 = 0x70;
          return uVar6;
        }
        if (param_2 != 8) {
          if (param_2 != 9) {
            return uVar6;
          }
          goto LAB_180005dc2;
        }
        if (*(char *)((longlong)param_1 + 100) == '\0') goto LAB_180006222;
        LOCK();
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
        UNLOCK();
        cVar2 = (**(code **)(*(longlong *)param_1[3] + 0xb0))();
        *param_4 = (uint)(cVar2 != '\0');
        goto LAB_180005e5a;
      }
      goto LAB_180005ef8;
    }
    if (*(char *)((longlong)param_1 + 100) == '\0') {
LAB_180005ed1:
      param_4[0] = 0;
      param_4[1] = 0;
      return uVar6;
    }
    LOCK();
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    UNLOCK();
    cVar2 = (**(code **)(*(longlong *)param_1[3] + 0xb0))();
    uVar5 = uVar4;
    if (cVar2 != '\0') {
      fVar8 = FUN_18005e320();
      uVar5 = (uint)(longlong)(fVar8 * 65536.0);
      uVar4 = uVar5 << 8;
      uVar5 = uVar5 & 0xffffff;
    }
    *param_4 = uVar4;
  }
  else {
    if (param_2 < 0x20) {
      if (param_2 == 0x1f) {
        (**(code **)(*(longlong *)param_1[3] + 0x1f8))((longlong *)param_1[3],&local_78);
        uVar4 = local_50;
      }
      else if (param_2 == 0x15) {
        uVar4 = FUN_180007824(param_1);
        uVar4 = *(uint *)(&DAT_18006c290 + (ulonglong)uVar4 * 0x20);
      }
      else if (param_2 == 0x16) {
        uVar4 = FUN_180007824(param_1);
        uVar4 = *(uint *)(&DAT_18006c294 + (ulonglong)uVar4 * 0x20);
      }
      else if (param_2 == 0x17) {
        (**(code **)(*(longlong *)param_1[3] + 0x1f8))((longlong *)param_1[3],&local_78);
        uVar4 = local_74;
      }
      else if (param_2 == 0x18) {
        (**(code **)(*(longlong *)param_1[3] + 0x1f8))((longlong *)param_1[3],&local_78);
        uVar4 = local_6c;
      }
      else if (param_2 == 0x19) {
        (**(code **)(*(longlong *)param_1[3] + 0x1f8))((longlong *)param_1[3],&local_78);
        uVar4 = local_68;
      }
      else if (param_2 == 0x1a) {
        (**(code **)(*(longlong *)param_1[3] + 0x1f8))((longlong *)param_1[3],&local_78);
        uVar4 = local_60;
      }
      else if (param_2 == 0x1b) {
        (**(code **)(*(longlong *)param_1[3] + 0x1f8))((longlong *)param_1[3],&local_78);
        uVar4 = local_58;
      }
      else if (param_2 == 0x1c) {
        (**(code **)(*(longlong *)param_1[3] + 0x1f8))((longlong *)param_1[3],&local_78);
        uVar4 = local_54;
      }
      else {
        if (param_2 != 0x1e) {
          return uVar6;
        }
        (**(code **)(*(longlong *)param_1[3] + 0x1f8))((longlong *)param_1[3],&local_78);
        uVar4 = local_78;
      }
LAB_1800062bd:
      *param_4 = uVar4;
      return uVar6;
    }
    if (param_2 == 0x20) {
      (**(code **)(*(longlong *)param_1[3] + 0x1f8))((longlong *)param_1[3],&local_78);
      uVar4 = local_70;
      goto LAB_1800062bd;
    }
    if (param_2 == 0x22) {
      if (*(char *)((longlong)param_1 + 100) == '\0') {
        param_4[0] = 0;
        param_4[1] = 0;
        param_4[2] = 0;
        param_4[3] = 0;
        param_4[4] = 0;
        param_4[5] = 0;
        return uVar6;
      }
      LOCK();
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      UNLOCK();
      (**(code **)(*(longlong *)param_1[3] + 0x128))((longlong *)param_1[3],param_4);
      goto LAB_180005e5a;
    }
    if (param_2 == 0x23) {
LAB_180006222:
      *param_4 = 0;
      return uVar6;
    }
    if (param_2 == 0x24) {
LAB_1800061bb:
      *param_4 = 8;
      return uVar6;
    }
    if (param_2 != 0x25) {
      if (param_2 == 0x26) {
        if (*(char *)((longlong)param_1 + 100) != '\0') {
          LOCK();
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
          UNLOCK();
          (**(code **)(*(longlong *)param_1[3] + 0x268))
                    ((longlong *)param_1[3],param_4,param_4 + 1,param_4 + 2,param_4 + 3);
          goto LAB_180005e5a;
        }
        param_4[3] = 0;
        param_4[2] = 0;
        param_4[1] = 0;
        goto LAB_180006222;
      }
      if (param_2 == 0x27) {
        *param_4 = 0;
        param_4[1] = 0xffff;
        return uVar6;
      }
      if (param_2 == 0x28) {
        param_4[0] = 0xffff;
        param_4[1] = 0;
        return uVar6;
      }
      if (param_2 != 0x2a) {
        return uVar6;
      }
      goto LAB_1800061bb;
    }
    if (*(char *)((longlong)param_1 + 100) == '\0') goto LAB_180005ed1;
    LOCK();
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    UNLOCK();
    uVar4 = (**(code **)(*(longlong *)param_1[3] + 0x98))();
    *param_4 = uVar4;
    lVar1 = param_1[3];
    fVar8 = FUN_18005e320();
    uVar5 = (uint)(fVar8 * (float)(*(int *)(lVar1 + 0xa8) - 1));
  }
  param_4[1] = uVar5;
LAB_180005e5a:
  LOCK();
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  UNLOCK();
  return uVar6;
}

