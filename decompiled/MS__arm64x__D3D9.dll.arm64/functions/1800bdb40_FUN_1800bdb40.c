/*
 * FUN_1800bdb40 at 1800bdb40
 * undefined FUN_1800bdb40(void)
 * Address ranges: 1800bdb40-1800bdfd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800bdb40(longlong param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 undefined4 param_6,int param_7,undefined8 *param_8,longlong param_9)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  int extraout_w9;
  int extraout_w11;
  int extraout_w13;
  int extraout_w15;
  int extraout_w15_00;
  undefined2 uVar13;
  undefined1 auVar14 [12];
  undefined8 *local_60 [2];
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_18024e330 + 0x30) == 0)) {
    bVar4 = false;
    *(undefined4 *)(DAT_18024e330 + 0x2c) = 1;
  }
  else {
    bVar4 = true;
    iVar6 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_18024e330);
    if (iVar6 == 0) {
      FUN_180003318();
    }
  }
  uVar7 = 0;
  uVar8 = 0x2a;
  if (param_8 == (undefined8 *)0x0) goto LAB_1800bddac;
  *param_8 = 0;
  iVar6 = FUN_180002210(*(undefined8 *)(param_1 + -0x5a10),*(undefined4 *)(param_1 + -0x5990),
                        *(undefined4 *)(param_1 + -0x59d0),*(undefined4 *)(param_1 + -0x59b0),
                        param_7,param_5,3,param_6,0);
  if (iVar6 == 0x876086f) {
    iVar6 = 0;
    param_4 = 1;
  }
  iVar1 = iVar6;
  if (1 < param_4) {
    iVar1 = -0x7789f794;
  }
  if ((param_5 & 0x400) != 0) {
    iVar6 = iVar1;
  }
  if (-1 < iVar6) {
    uVar11 = param_2;
    if (param_2 < param_3) {
      uVar11 = param_3;
    }
    uVar10 = 0;
    if (uVar11 == 0) {
      uVar11 = 1;
    }
    uVar12 = (ulonglong)uVar11;
    while (uVar11 != 0) {
      uVar10 = uVar10 + 1;
      uVar12 = uVar12 >> 1;
      uVar11 = (uint)uVar12;
    }
    if (param_4 == 0) {
      param_4 = uVar10;
    }
    func_0x000180107100(param_6);
    func_0x0001801071b0(param_6);
    func_0x000180106fd8(param_6);
    if ((param_2 != 0) && (param_3 != 0)) {
      auVar14 = FUN_180003238(*(undefined8 *)(param_1 + -0x5a10),*(undefined4 *)(param_1 + -0x59d0))
      ;
      if ((param_2 <= *(uint *)(auVar14._0_8_ + 0x58)) &&
         ((param_3 <= *(uint *)(auVar14._0_8_ + 0x5c) &&
          ((extraout_w13 != 0 || extraout_w11 < 1) && param_4 <= uVar10)))) {
        if (param_7 == 0) {
          if (auVar14._8_4_ == 1) {
            uVar7 = FUN_18000eb08(param_2,param_3,param_4,1,param_6);
          }
          else {
            uVar7 = 0;
          }
LAB_1800bdd84:
          uVar8 = func_0x000180106a50(param_6);
          iVar6 = extraout_w9;
          iVar1 = extraout_w15_00;
          if (extraout_w9 < 0) goto LAB_1800bddb0;
        }
        else {
          uVar7 = 0;
          if (param_7 != 3) goto LAB_1800bdd84;
          uVar8 = 0x2a;
          uVar7 = 0;
          iVar1 = extraout_w15;
        }
        iVar6 = iVar1;
        goto LAB_1800bddb0;
      }
    }
LAB_1800bddac:
    iVar6 = -0x7789f794;
  }
LAB_1800bddb0:
  uVar13 = (undefined2)param_4;
  if (iVar6 == 0x876086f) {
    uVar13 = 1;
    iVar6 = 0;
  }
  if ((-1 < iVar6) && (iVar6 = -0x7789f794, param_9 == 0)) {
    local_60[0] = *(undefined8 **)(param_1 + -0x59a0);
    iVar6 = -0x7ff8fff2;
    puVar9 = (undefined8 *)FUN_180103390(0x148);
    if (puVar9 != (undefined8 *)0x0) {
      lVar2 = 0;
      if (param_1 != 0x6838) {
        lVar2 = param_1;
      }
      puVar9[0x14] = 0;
      puVar9[0x15] = puVar9 + 0x13;
      puVar9[2] = 0;
      puVar9[3] = lVar2;
      puVar9[5] = 0;
      puVar9[6] = 0;
      *(undefined4 *)(puVar9 + 4) = 3;
      *(undefined4 *)(puVar9 + 7) = 0;
      puVar9[8] = puVar9 + 0x16;
      puVar9[9] = puVar9 + 0x26;
      puVar9[0xc] = 0;
      *(undefined2 *)((longlong)puVar9 + 0x3c) = uVar13;
      *(uint *)(puVar9 + 0xd) = param_2;
      *(uint *)((longlong)puVar9 + 0x6c) = param_3;
      *(undefined4 *)(puVar9 + 0xf) = uVar8;
      *(int *)((longlong)puVar9 + 0x7c) = param_7;
      *(undefined2 *)(puVar9 + 0x11) = 0;
      puVar9[10] = local_60[0];
      puVar9[0xb] = 0;
      *(uint *)(puVar9 + 0xe) = param_5;
      *(undefined4 *)((longlong)puVar9 + 0x74) = param_6;
      *(undefined4 *)(puVar9 + 0x10) = 1;
      *(uint *)((longlong)puVar9 + 0x84) = uVar7;
      *puVar9 = &PTR_FUN_180236b78;
      puVar9[1] = 0;
      puVar9[0x12] = &PTR_DAT_180230270;
      puVar9[0x13] = &PTR_FUN_180236ac8;
      *(undefined4 *)(puVar9 + 0x28) = 2;
      pcVar5 = __imp_USER32_dll_SetRect;
      puVar9[0x17] = 0;
      puVar9[0x16] = 0;
      puVar9[0x19] = 0;
      puVar9[0x18] = 0;
      puVar9[0x1b] = 0;
      puVar9[0x1a] = 0;
      puVar9[0x1d] = 0;
      puVar9[0x1c] = 0;
      puVar9[0x1f] = 0;
      puVar9[0x1e] = 0;
      puVar9[0x21] = 0;
      puVar9[0x20] = 0;
      puVar9[0x23] = 0;
      puVar9[0x22] = 0;
      puVar9[0x25] = 0;
      puVar9[0x24] = 0;
      (*pcVar5)(puVar9 + 0x26,0,0,param_2,param_3);
      lVar2 = 0;
      if (puVar9[3] != 0) {
        lVar2 = puVar9[3] + -0x6838;
      }
      uVar12 = FUN_18000e378(puVar9,lVar2);
      if ((uVar12 & 1) != 0) {
        local_60[0] = puVar9;
        uVar12 = FUN_180006728(param_1 + -0x5978,local_60);
        if ((uVar12 & 1) == 0) {
          iVar6 = -0x7ff8fff2;
        }
        else {
          iVar6 = FUN_1800c6ec0(puVar9 + 0x13,&DAT_1802294a8,param_8);
          if (-1 < iVar6) {
            (&DAT_180253a90)[(ulonglong)*(uint *)(param_1 + -0x5990) * 0x4b] =
                 (&DAT_180253a90)[(ulonglong)*(uint *)(param_1 + -0x5990) * 0x4b] - (ulonglong)uVar7
            ;
            puVar3 = (undefined8 *)0x0;
            if (puVar9 != (undefined8 *)0x0) {
              puVar3 = puVar9 + 0x12;
            }
            FUN_180001928(param_1 + -0x6838,puVar3);
            goto LAB_1800bdf8c;
          }
          FUN_180005aa8(param_1 + -0x6838,puVar9);
        }
        FUN_1800a89d8(puVar9);
      }
      puVar9[0x12] = &PTR_DAT_180230270;
      puVar9[0x13] = &PTR_FUN_180236ac8;
      *puVar9 = &PTR_D3DPERF_GetStatus_180229eb0;
      FUN_18000b510(puVar9 + 1);
      FUN_1801033d0(puVar9,0x148);
    }
  }
LAB_1800bdf8c:
  if (bVar4) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_18024e330);
  }
  else {
    *(undefined4 *)(DAT_18024e330 + 0x2c) = 0;
  }
  return iVar6;
}

