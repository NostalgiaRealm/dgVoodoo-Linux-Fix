/*
 * FUN_1800ab0c0 at 1800ab0c0
 * undefined FUN_1800ab0c0(void)
 * Address ranges: 1800ab0c0-1800ab6b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800ab0c0(longlong param_1,undefined4 param_2,longlong param_3)

{
  longlong lVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  ulonglong local_68;
  uint local_60;
  
  if (((*(uint *)(param_1 + 0xe78) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar5 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar5 = true;
    iVar8 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar8 == 0) {
      FUN_180003740();
    }
  }
  iVar8 = FUN_180004480(param_1,param_2);
  if (-1 < iVar8) {
    local_68 = *(ulonglong *)(param_3 + 0xad00);
    local_60 = 0;
    uVar11 = (local_68 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_68 & 0x5555555555555555) << 1;
    uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
    uVar9 = (uint)uVar11;
    while ((1 - (uVar9 >> 6) & 0xff) == 0) {
      local_60 = local_60 + 0x40;
      if (0xdf < local_60) goto LAB_1800ab2bc;
      local_68 = *(ulonglong *)(param_3 + 0xad00 + (ulonglong)(local_60 >> 6) * 8);
      uVar11 = (local_68 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_68 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
      uVar9 = (uint)uVar11;
    }
    *(byte *)((longlong)&local_68 + (uVar11 >> 3)) =
         *(byte *)((longlong)&local_68 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
    iVar10 = (int)uVar11 + local_60;
    if (iVar10 != -1) {
      do {
        uVar9 = iVar10 / 0xe;
        *(undefined4 *)
         (param_3 +
         ((ulonglong)(uint)(iVar10 % 0xe) + ((ulonglong)uVar9 * 8 - (ulonglong)uVar9) * 2 + 0x12b4)
         * 4) = *(undefined4 *)
                 (param_1 + 0x6ad0 + (ulonglong)uVar9 * 0x38 + (ulonglong)(uint)(iVar10 % 0xe) * 4);
        uVar11 = (local_68 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_68 & 0x5555555555555555) << 1;
        uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
        uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
        uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
        uVar9 = (uint)uVar11;
        while ((1 - (uVar9 >> 6) & 0xff) == 0) {
          local_60 = local_60 + 0x40;
          if (0xdf < local_60) goto LAB_1800ab2bc;
          local_68 = *(ulonglong *)(param_3 + 0xad00 + (ulonglong)(local_60 >> 6) * 8);
          uVar11 = (local_68 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_68 & 0x5555555555555555) << 1;
          uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
          uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
          uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
          uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
          uVar9 = (uint)uVar11;
        }
        *(byte *)((longlong)&local_68 + (uVar11 >> 3)) =
             *(byte *)((longlong)&local_68 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
        iVar10 = local_60 + (int)uVar11;
      } while (iVar10 != -1);
    }
LAB_1800ab2bc:
    local_68 = *(ulonglong *)(param_3 + 0xad30);
    local_60 = 0;
    uVar11 = (local_68 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_68 & 0x5555555555555555) << 1;
    uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
    uVar9 = (uint)uVar11;
    while ((1 - (uVar9 >> 6) & 0xff) == 0) {
      local_60 = local_60 + 0x40;
      if (0xf < local_60) goto LAB_1800ab3e0;
      local_68 = *(ulonglong *)(param_3 + 0xad30 + (ulonglong)(local_60 >> 6) * 8);
      uVar11 = (local_68 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_68 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
      uVar9 = (uint)uVar11;
    }
    *(byte *)((longlong)&local_68 + (uVar11 >> 3)) =
         *(byte *)((longlong)&local_68 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
    iVar10 = local_60 + (int)uVar11;
    if (iVar10 != -1) {
      do {
        *(undefined4 *)(param_3 + 0x4f68 + (longlong)iVar10 * 4) =
             *(undefined4 *)(param_1 + 0xc4a0 + (longlong)iVar10 * 4);
        uVar11 = (local_68 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_68 & 0x5555555555555555) << 1;
        uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
        uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
        uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
        uVar9 = (uint)uVar11;
        while ((1 - (uVar9 >> 6) & 0xff) == 0) {
          local_60 = local_60 + 0x40;
          if (0xf < local_60) goto LAB_1800ab3e0;
          local_68 = *(ulonglong *)(param_3 + 0xad30 + (ulonglong)(local_60 >> 6) * 8);
          uVar11 = (local_68 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_68 & 0x5555555555555555) << 1;
          uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
          uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
          uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
          uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
          uVar9 = (uint)uVar11;
        }
        *(byte *)((longlong)&local_68 + (uVar11 >> 3)) =
             *(byte *)((longlong)&local_68 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
        iVar10 = local_60 + (int)uVar11;
      } while (iVar10 != -1);
    }
LAB_1800ab3e0:
    if (*(char *)(param_3 + 0xacfe) != '\0') {
      uVar12 = *(undefined8 *)(param_1 + 0x6f68);
      *(undefined8 *)(param_3 + 0x4ff4) = *(undefined8 *)(param_1 + 0x6f70);
      *(undefined8 *)(param_3 + 0x4fec) = uVar12;
    }
    if (*(char *)(param_3 + 0xacfd) != '\0') {
      *(undefined4 *)(param_3 + 0x4fe8) = *(undefined4 *)(param_1 + 0xc4e0);
    }
    if (*(char *)(param_3 + 0xacfc) != '\0') {
      if (*(longlong *)(param_1 + 0xc498) != 0) {
        FUN_180001330(*(longlong *)(param_1 + 0xc498) + 0xc);
      }
      if (*(longlong *)(param_3 + 0x4fb8) != 0) {
        FUN_1800c4550();
      }
      *(undefined8 *)(param_3 + 0x4fb8) = *(undefined8 *)(param_1 + 0xc498);
    }
    if (*(char *)(param_3 + 0xacf9) != '\0') {
      if (*(longlong *)(param_1 + 0xc490) != 0) {
        FUN_180001330(*(longlong *)(param_1 + 0xc490) + 0xc);
      }
      if (*(longlong *)(param_3 + 0x4fb0) != 0) {
        FUN_1800c4a50();
      }
      *(undefined8 *)(param_3 + 0x4fb0) = *(undefined8 *)(param_1 + 0xc490);
    }
    lVar1 = param_3 + 0x527c;
    if (*(short *)(param_3 + 0x527c) != -1) {
      uVar9 = 0;
      do {
        uVar2 = *(ushort *)(lVar1 + (ulonglong)uVar9 * 2);
        uVar4 = (uint)*(ushort *)(lVar1 + (ulonglong)(uVar9 + 1) * 2) - (uint)uVar2;
        puVar6 = (undefined8 *)(param_1 + 0x6990 + (ulonglong)uVar2 * 4);
        puVar7 = (undefined8 *)(param_3 + 0x4ffc + (ulonglong)uVar2 * 4);
        for (uVar3 = uVar4 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        if ((uVar4 & 1) != 0) {
          *(undefined4 *)puVar7 = *(undefined4 *)puVar6;
        }
        uVar9 = uVar9 + 2;
      } while (*(short *)(lVar1 + (ulonglong)uVar9 * 2) != -1);
    }
    lVar1 = param_3 + 0x52a0;
    if (*(short *)(param_3 + 0x52a0) != -1) {
      uVar11 = 0;
      do {
        uVar2 = *(ushort *)(lVar1 + uVar11 * 2);
        uVar3 = (uint)*(ushort *)(lVar1 + (ulonglong)((int)uVar11 + 1) * 2) - (uint)uVar2 &
                0x3fffffff;
        uVar9 = uVar3 << 1;
        puVar6 = (undefined8 *)(param_1 + 0x69d0 + (ulonglong)uVar2 * 0x10);
        puVar7 = (undefined8 *)(param_3 + 0x503c + (ulonglong)uVar2 * 0x10);
        while (uVar3 != 0) {
          *puVar7 = *puVar6;
          uVar9 = uVar9 - 1;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
          uVar3 = uVar9;
        }
        uVar11 = (ulonglong)((int)uVar11 + 2);
      } while (*(short *)(lVar1 + uVar11 * 2) != -1);
    }
    if (*(char *)(param_3 + 0xacf8) != '\0') {
      if (*(longlong *)(param_1 + 0xc488) != 0) {
        FUN_180001330(*(longlong *)(param_1 + 0xc488) + 0xc);
      }
      if (*(longlong *)(param_3 + 0x4fa8) != 0) {
        FUN_1800bfd60();
      }
      *(undefined8 *)(param_3 + 0x4fa8) = *(undefined8 *)(param_1 + 0xc488);
    }
    lVar1 = param_3 + 0x52c4;
    if (*(short *)(param_3 + 0x52c4) != -1) {
      uVar9 = 0;
      do {
        uVar2 = *(ushort *)(lVar1 + (ulonglong)uVar9 * 2);
        uVar4 = (uint)*(ushort *)(lVar1 + (ulonglong)(uVar9 + 1) * 2) - (uint)uVar2;
        puVar6 = (undefined8 *)(param_1 + 0x6a10 + (ulonglong)uVar2 * 4);
        puVar7 = (undefined8 *)(param_3 + 0x513c + (ulonglong)uVar2 * 4);
        for (uVar3 = uVar4 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        if ((uVar4 & 1) != 0) {
          *(undefined4 *)puVar7 = *(undefined4 *)puVar6;
        }
        uVar9 = uVar9 + 2;
      } while (*(short *)(lVar1 + (ulonglong)uVar9 * 2) != -1);
    }
    lVar1 = param_3 + 0x52e8;
    if (*(short *)(param_3 + 0x52e8) != -1) {
      uVar11 = 0;
      do {
        uVar2 = *(ushort *)(lVar1 + uVar11 * 2);
        uVar3 = (uint)*(ushort *)(lVar1 + (ulonglong)((int)uVar11 + 1) * 2) - (uint)uVar2 &
                0x3fffffff;
        uVar9 = uVar3 << 1;
        puVar6 = (undefined8 *)(param_1 + 0x6a50 + (ulonglong)uVar2 * 0x10);
        puVar7 = (undefined8 *)(param_3 + 0x517c + (ulonglong)uVar2 * 0x10);
        while (uVar3 != 0) {
          *puVar7 = *puVar6;
          uVar9 = uVar9 - 1;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
          uVar3 = uVar9;
        }
        uVar11 = (ulonglong)((int)uVar11 + 2);
      } while (*(short *)(lVar1 + uVar11 * 2) != -1);
    }
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0xf0))
              (*(longlong **)(param_1 + 0x28),param_3,*(undefined8 *)(param_3 + 8));
  }
  if (bVar5) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return iVar8;
}

