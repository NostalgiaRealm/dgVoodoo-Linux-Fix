/*
 * FUN_1800be6a0 at 1800be6a0
 * undefined FUN_1800be6a0(void)
 * Address ranges: 1800be6a0-1800beb2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800be6a0(longlong param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5,
                 int param_6,undefined8 *param_7,undefined8 *param_8)

{
  int iVar1;
  undefined8 *puVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  int extraout_w9;
  int extraout_w11;
  int extraout_w13;
  int extraout_w15;
  int extraout_w15_00;
  undefined2 uVar11;
  longlong lVar12;
  undefined1 auVar13 [12];
  undefined8 *local_60 [2];
  
  local_60[0] = param_8;
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_18024e330 + 0x30) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_18024e330 + 0x2c) = 1;
  }
  else {
    bVar3 = true;
    iVar4 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_18024e330);
    if (iVar4 == 0) {
      FUN_180003318();
    }
  }
  uVar5 = 0;
  uVar6 = 0x2a;
  uVar9 = param_3;
  if (param_7 == (undefined8 *)0x0) goto LAB_1800be8f8;
  *param_7 = 0;
  iVar4 = FUN_180002210(*(undefined8 *)(param_1 + -0x5a10),*(undefined4 *)(param_1 + -0x5990),
                        *(undefined4 *)(param_1 + -0x59d0),*(undefined4 *)(param_1 + -0x59b0),
                        param_6,param_4,5,param_5,0);
  if (iVar4 == 0x876086f) {
    iVar4 = 0;
  }
  iVar1 = iVar4;
  if (1 < param_3) {
    iVar1 = -0x7789f794;
  }
  if ((param_4 & 0x400) != 0) {
    iVar4 = iVar1;
  }
  if (-1 < iVar4) {
    uVar9 = param_2;
    if (param_2 == 0) {
      uVar9 = 1;
    }
    uVar10 = (ulonglong)uVar9;
    uVar8 = 0;
    while (uVar9 != 0) {
      uVar8 = uVar8 + 1;
      uVar10 = uVar10 >> 1;
      uVar9 = (uint)uVar10;
    }
    uVar9 = uVar8;
    if (param_3 != 0) {
      uVar9 = param_3;
    }
    func_0x000180107100(param_5);
    func_0x0001801071b0(param_5);
    func_0x000180106fd8(param_5);
    if (param_2 != 0) {
      auVar13 = FUN_180003238(*(undefined8 *)(param_1 + -0x5a10),*(undefined4 *)(param_1 + -0x59d0))
      ;
      if (((param_2 <= *(uint *)(auVar13._0_8_ + 0x58)) &&
          (param_2 <= *(uint *)(auVar13._0_8_ + 0x5c))) &&
         ((extraout_w13 != 0 || extraout_w11 < 1) && uVar9 <= uVar8)) {
        if (param_6 == 0) {
          if (auVar13._8_4_ == 1) {
            uVar5 = FUN_18000eb08(param_2,param_2,uVar9,6,param_5);
          }
          else {
            uVar5 = 0;
          }
LAB_1800be8d0:
          uVar6 = func_0x000180106a50(param_5);
          iVar4 = extraout_w9;
          iVar1 = extraout_w15_00;
          if (extraout_w9 < 0) goto LAB_1800be8fc;
        }
        else {
          uVar5 = 0;
          if (param_6 != 3) goto LAB_1800be8d0;
          uVar6 = 0x2a;
          uVar5 = 0;
          iVar1 = extraout_w15;
        }
        iVar4 = iVar1;
        goto LAB_1800be8fc;
      }
    }
LAB_1800be8f8:
    iVar4 = -0x7789f794;
  }
LAB_1800be8fc:
  uVar11 = (undefined2)uVar9;
  if (iVar4 == 0x876086f) {
    iVar4 = 0;
    uVar11 = 1;
  }
  if ((-1 < iVar4) && (iVar4 = -0x7789f794, local_60[0] == (undefined8 *)0x0)) {
    local_60[0] = *(undefined8 **)(param_1 + -0x59a0);
    iVar4 = -0x7ff8fff2;
    puVar7 = (undefined8 *)FUN_180103390(0x418);
    if (puVar7 != (undefined8 *)0x0) {
      lVar12 = 0;
      if (param_1 != 0x6838) {
        lVar12 = param_1;
      }
      puVar7[0x14] = 0;
      puVar7[0x15] = puVar7 + 0x13;
      puVar7[2] = 0;
      puVar7[3] = lVar12;
      puVar7[5] = 0;
      puVar7[6] = 0;
      *(undefined4 *)(puVar7 + 4) = 5;
      *(undefined4 *)(puVar7 + 7) = 0;
      puVar7[8] = puVar7 + 0x16;
      puVar7[9] = puVar7 + 0x76;
      *(undefined2 *)((longlong)puVar7 + 0x3c) = uVar11;
      puVar7[0xc] = 0;
      *(uint *)(puVar7 + 0xd) = param_2;
      *(uint *)((longlong)puVar7 + 0x6c) = param_2;
      puVar7[10] = local_60[0];
      puVar7[0xb] = 0;
      *(undefined4 *)(puVar7 + 0xf) = uVar6;
      *(int *)((longlong)puVar7 + 0x7c) = param_6;
      *(undefined2 *)(puVar7 + 0x11) = 0;
      *(uint *)(puVar7 + 0xe) = param_4;
      *(undefined4 *)((longlong)puVar7 + 0x74) = param_5;
      *(undefined4 *)(puVar7 + 0x10) = 6;
      *(uint *)((longlong)puVar7 + 0x84) = uVar5;
      *puVar7 = &PTR_FUN_180236070;
      puVar7[1] = 0;
      puVar7[0x12] = &PTR_DAT_180230270;
      puVar7[0x13] = &PTR_FUN_180235fc0;
      *(undefined4 *)(puVar7 + 0x82) = 2;
      func_0x000180222f30(puVar7 + 0x16,0,0x300);
      lVar12 = 0;
      do {
        (*__imp_USER32_dll_SetRect)(puVar7 + lVar12 * 2 + 0x76,0,0,param_2,param_2);
        lVar12 = lVar12 + 1;
      } while (lVar12 != 6);
      iVar4 = -0x7ff8fff2;
      lVar12 = 0;
      if (puVar7[3] != 0) {
        lVar12 = puVar7[3] + -0x6838;
      }
      uVar10 = FUN_18000e378(puVar7,lVar12);
      if ((uVar10 & 1) != 0) {
        local_60[0] = puVar7;
        uVar10 = FUN_180006728(param_1 + -0x5968,local_60);
        if ((uVar10 & 1) == 0) {
          iVar4 = -0x7ff8fff2;
        }
        else {
          iVar4 = FUN_1800a8b18(puVar7 + 0x13,&DAT_1802294b8,param_7);
          if (-1 < iVar4) {
            (&DAT_180253a90)[(ulonglong)*(uint *)(param_1 + -0x5990) * 0x4b] =
                 (&DAT_180253a90)[(ulonglong)*(uint *)(param_1 + -0x5990) * 0x4b] - (ulonglong)uVar5
            ;
            puVar2 = (undefined8 *)0x0;
            if (puVar7 != (undefined8 *)0x0) {
              puVar2 = puVar7 + 0x12;
            }
            FUN_180001928(param_1 + -0x6838,puVar2);
            goto LAB_1800beae4;
          }
          FUN_180005b50(param_1 + -0x6838,puVar7);
        }
        FUN_1800a89d8(puVar7);
      }
      puVar7[0x12] = &PTR_DAT_180230270;
      puVar7[0x13] = &PTR_FUN_180235fc0;
      *puVar7 = &PTR_D3DPERF_GetStatus_180229eb0;
      FUN_18000b510(puVar7 + 1);
      FUN_1801033d0(puVar7,0x418);
    }
  }
LAB_1800beae4:
  if (bVar3) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_18024e330);
  }
  else {
    *(undefined4 *)(DAT_18024e330 + 0x2c) = 0;
  }
  return iVar4;
}

