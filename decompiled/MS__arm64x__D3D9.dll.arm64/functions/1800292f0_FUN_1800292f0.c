/*
 * FUN_1800292f0 at 1800292f0
 * undefined FUN_1800292f0(void)
 * Address ranges: 1800292f0-1800295e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800292f0(longlong param_1)

{
  int iVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [36];
  uint local_54;
  
  lVar10 = *(longlong *)(param_1 + 0xf8);
  if (lVar10 == -1) {
    if ((*(uint *)(param_1 + 0x18) & 3) == 0) {
      lVar10 = (*__imp_KERNEL32_dll_CreateFileMappingA)
                         (0xffffffffffffffff,0,0x8000004,0,
                          (uint)*(ushort *)(param_1 + 0x14) * *(int *)(param_1 + 0x1c) +
                          (*(uint *)(param_1 + 0x18) * 0x40 + 0xfff & 0xfffff000) * 2,0);
      *(longlong *)(param_1 + 0xf8) = lVar10;
    }
    else {
      *(undefined8 *)(param_1 + 0xf8) = 0;
      lVar10 = 0;
    }
  }
  bVar6 = true;
  cVar2 = *(char *)(param_1 + 0x60);
  uVar8 = *(int *)(param_1 + 0x18) * 0x40 + 0xfffU & 0xfffff000;
  cVar3 = *(char *)(DAT_180246e40 + 0x888);
  iVar4 = (uint)*(ushort *)(param_1 + 0x14) * *(int *)(param_1 + 0x1c);
  iVar1 = iVar4 + uVar8 * 2;
  if (lVar10 == 0) {
    lVar7 = (*__imp_KERNEL32_dll_VirtualAlloc)(0,iVar1,0x3000,4);
  }
  else {
    lVar7 = (*__imp_KERNEL32_dll_MapViewOfFile)(lVar10,0xf001f,0,0,iVar1);
  }
  if (lVar7 != 0) {
    lVar7 = lVar7 + (ulonglong)uVar8;
    *(longlong *)(param_1 + 0x28) = lVar7;
    if (lVar10 == 0) {
      func_0x00018021cd00(lVar7,0,iVar4);
    }
    bVar6 = *(longlong *)(param_1 + 0x28) != 0;
    if ((cVar3 != '\0') && (cVar2 == '\0')) {
      iVar1 = ((uint)*(ushort *)(param_1 + 0x14) * *(int *)(param_1 + 0x1c) + 0xfff >> 0xf) + 1;
      *(int *)(param_1 + 0x40) = iVar1;
      lVar10 = thunk_FUN_1800ffaf8(iVar1);
      *(longlong *)(param_1 + 0x30) = lVar10;
      if (lVar10 != 0) {
        lVar10 = thunk_FUN_1800ffaf8(*(undefined4 *)(param_1 + 0x40));
        *(longlong *)(param_1 + 0x38) = lVar10;
        if (lVar10 == 0) {
          thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x30));
          *(undefined8 *)(param_1 + 0x30) = 0;
        }
        else {
          func_0x00018021cd00(*(undefined8 *)(param_1 + 0x30),0,*(undefined4 *)(param_1 + 0x40));
          func_0x00018021cd00(*(undefined8 *)(param_1 + 0x38),0,*(undefined4 *)(param_1 + 0x40));
        }
      }
      if (((*(longlong *)(param_1 + 0x28) != 0) &&
          ((((*(uint *)(param_1 + 0x48) >> 1 & 1) == 0 || (*(longlong *)(param_1 + 0x30) != 0)) &&
           ((*(uint *)(param_1 + 0x48) >> 3 & 1) == 0)))) &&
         (lVar10 = (*__imp_KERNEL32_dll_VirtualQuery)(*(longlong *)(param_1 + 0x28),auStack_78,0x30)
         , lVar10 != 0)) {
        (*__imp_KERNEL32_dll_VirtualProtect)
                  (*(undefined8 *)(param_1 + 0x28),
                   (uint)*(ushort *)(param_1 + 0x14) * *(int *)(param_1 + 0x1c),local_54 | 0x100,
                   auStack_80);
        if (*(longlong *)(param_1 + 0x30) == 0) {
          uVar8 = *(uint *)(param_1 + 0x48) | 2;
        }
        else {
          uVar8 = *(uint *)(param_1 + 0x48) & 0xfffffffd;
        }
        *(uint *)(param_1 + 0x48) = uVar8;
      }
    }
    *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) & 0xffffffe7;
    uVar9 = 0;
    if ((uint)DAT_18024c928 != 0) {
      do {
        if (*(longlong *)(DAT_18024c920 + uVar9 * 8) == param_1) {
          if ((int)uVar9 != -1) goto LAB_1800295b4;
          break;
        }
        uVar8 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar8;
      } while (uVar8 < (uint)DAT_18024c928);
    }
    if ((uint)DAT_18024c928 == DAT_18024c928._4_4_) {
      uVar8 = DAT_18024c928._4_4_ << 1;
      if (DAT_18024c928._4_4_ == 0) {
        uVar8 = 0x10;
      }
      auVar5._8_8_ = 0;
      auVar5._0_8_ = CONCAT44(0,uVar8);
      lVar10 = CONCAT44(0,uVar8) << 3;
      if (SUB168(auVar5 * ZEXT816(8),8) != 0) {
        lVar10 = -1;
      }
      lVar10 = thunk_FUN_1800ffaf8(lVar10);
      if (lVar10 == 0) goto LAB_1800295b4;
      thunk_FUN_1800013f0(lVar10,DAT_18024c920,(ulonglong)DAT_18024c928._4_4_ << 3);
      thunk_FUN_1800ffb38(DAT_18024c920);
      DAT_18024c920 = lVar10;
      DAT_18024c928._4_4_ = uVar8;
    }
    *(longlong *)(DAT_18024c920 + (ulonglong)(uint)DAT_18024c928 * 8) = param_1;
    DAT_18024c928._0_4_ = (uint)DAT_18024c928 + 1;
  }
LAB_1800295b4:
  uVar8 = *(uint *)(param_1 + 0x48) & 0xffffffdf;
  if (bVar6 != false) {
    uVar8 = *(uint *)(param_1 + 0x48) | 0x20;
  }
  *(uint *)(param_1 + 0x48) = uVar8;
  return bVar6;
}

