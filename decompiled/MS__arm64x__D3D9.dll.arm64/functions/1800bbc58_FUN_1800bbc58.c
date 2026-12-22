/*
 * FUN_1800bbc58 at 1800bbc58
 * undefined FUN_1800bbc58(void)
 * Address ranges: 1800bbc58-1800bbefb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800bbc58(longlong param_1,uint param_2,longlong param_3)

{
  uint uVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar8;
  undefined8 uVar9;
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar3 = true;
    iVar4 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar4 == 0) {
      FUN_180003740();
    }
  }
  if ((0x12 < param_2) || ((0x7ff70U >> (ulonglong)(param_2 & 0x1f) & 1) == 0)) {
    iVar4 = -0x7789f794;
    goto LAB_1800bbec0;
  }
  if (4 < param_2 - 8) {
    iVar4 = -0x7789f796;
    goto LAB_1800bbec0;
  }
  if (param_3 == 0) {
    iVar4 = 0;
    goto LAB_1800bbec0;
  }
  uVar9 = *(undefined8 *)(param_1 + -0x5998);
  puVar5 = (undefined8 *)FUN_1800ffaf8(0x48);
  if (puVar5 == (undefined8 *)0x0) {
    iVar4 = -0x7ff8fff2;
    goto LAB_1800bbec0;
  }
  *puVar5 = &PTR_FUN_18022ff40;
  puVar5[1] = 0;
  *(uint *)(puVar5 + 4) = param_2;
  puVar5[5] = uVar9;
  puVar5[6] = 0;
  puVar5[2] = puVar5;
  puVar5[3] = param_1 + -0x6838;
  *(undefined2 *)(puVar5 + 8) = 1;
  puVar5[7] = 0;
  lVar6 = (**(code **)(*(longlong *)puVar5[5] + 0x30))
                    ((longlong *)puVar5[5],*(undefined4 *)(puVar5 + 4));
  puVar5[6] = lVar6;
  if (lVar6 == 0) {
    iVar4 = -0x7ff8fff2;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x154);
    if (*(int *)(param_1 + 0x150) == iVar4) {
      uVar8 = iVar4 << 1;
      if (iVar4 == 0) {
        uVar8 = 0x10;
      }
      lVar6 = CONCAT44(0,uVar8) << 3;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = CONCAT44(0,uVar8);
      if (SUB168(auVar2 * ZEXT816(8),8) != 0) {
        lVar6 = -1;
      }
      lVar6 = thunk_FUN_1800ffaf8(lVar6);
      if (lVar6 != 0) {
        thunk_FUN_1800013f0(lVar6,*(undefined8 *)(param_1 + 0x148),
                            (ulonglong)*(uint *)(param_1 + 0x154) << 3);
        thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x148));
        *(longlong *)(param_1 + 0x148) = lVar6;
        *(uint *)(param_1 + 0x154) = uVar8;
        goto LAB_1800bbdbc;
      }
      iVar4 = -0x7ff8fff2;
LAB_1800bbe78:
      (**(code **)(*(longlong *)puVar5[6] + 8))();
      puVar5[6] = 0;
    }
    else {
LAB_1800bbdbc:
      *(undefined8 **)(*(longlong *)(param_1 + 0x148) + (ulonglong)*(uint *)(param_1 + 0x150) * 8) =
           puVar5;
      *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + 1;
      iVar4 = FUN_1800c0188(puVar5,&DAT_180222568,param_3);
      if (iVar4 < 0) {
        (**(code **)(**(longlong **)(param_1 + -0x6810) + 0x1d0))
                  (*(longlong **)(param_1 + -0x6810),puVar5[6]);
        uVar8 = *(uint *)(param_1 + 0x150);
        uVar7 = 0;
        if (uVar8 != 0) {
          do {
            if (*(undefined8 **)(*(longlong *)(param_1 + 0x148) + uVar7 * 8) == puVar5) {
              if ((int)uVar7 != -1) {
                while (uVar1 = (int)uVar7 + 1, uVar1 < uVar8) {
                  *(undefined8 *)(*(longlong *)(param_1 + 0x148) + uVar7 * 8) =
                       *(undefined8 *)(*(longlong *)(param_1 + 0x148) + (ulonglong)uVar1 * 8);
                  uVar7 = (ulonglong)uVar1;
                  uVar8 = *(uint *)(param_1 + 0x150);
                }
                *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + -1;
              }
              break;
            }
            uVar1 = (int)uVar7 + 1;
            uVar7 = (ulonglong)uVar1;
          } while (uVar1 < uVar8);
        }
        goto LAB_1800bbe78;
      }
    }
    if (-1 < iVar4) goto LAB_1800bbec0;
  }
  *puVar5 = &PTR_FUN_18022ff40;
  FUN_1800ffb38(puVar5,0x48);
LAB_1800bbec0:
  if (bVar3) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return iVar4;
}

