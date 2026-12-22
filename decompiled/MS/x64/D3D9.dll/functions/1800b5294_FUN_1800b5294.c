/*
 * FUN_1800b5294 at 1800b5294
 * undefined1 __fastcall FUN_1800b5294(longlong param_1, longlong param_2, longlong param_3)
 * Address ranges: 1800b5294-1800b56b5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1800b5294(longlong param_1,longlong param_2,longlong param_3)

{
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined1 uVar12;
  
  uVar12 = 1;
  if (param_2 != 0) {
    LOCK();
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
    UNLOCK();
  }
  if (*(longlong *)(param_1 + 0xc488) != 0) {
    lVar6 = FUN_1800be0e0(param_1 + 0x6910,*(ulonglong *)(param_1 + 0xc488));
    if ((lVar6 != 0) && (*(char *)(param_1 + 0x21) == '\0')) {
      iVar11 = 0;
      while (*(short *)(lVar6 + 0x18 + (ulonglong)(uint)(iVar11 * 2) * 2) != -1) {
        uVar2 = *(ushort *)(lVar6 + 0x18 + (ulonglong)(uint)(iVar11 * 2) * 2);
        uVar3 = *(ushort *)(lVar6 + 0x18 + (ulonglong)(iVar11 * 2 + 1) * 2);
        puVar9 = (undefined4 *)(param_1 + 0x53e0 + (ulonglong)((uint)uVar2 * 4) * 4);
        puVar10 = (undefined4 *)(param_1 + 0xb520 + (ulonglong)((uint)uVar2 * 4) * 4);
        for (uVar7 = (ulonglong)(((uint)uVar3 - (uint)uVar2) * 4); uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0x130))
                  (*(undefined8 *)(param_1 + 0x28),uVar2,uVar3,
                   param_1 + 0x53e0 + (ulonglong)((uint)uVar2 * 4) * 4);
        iVar11 = iVar11 + 1;
      }
      iVar11 = 0;
      while (*(short *)(lVar6 + 0x1dc + (ulonglong)(uint)(iVar11 * 2) * 2) != -1) {
        uVar2 = *(ushort *)(lVar6 + 0x1dc + (ulonglong)(uint)(iVar11 * 2) * 2);
        uVar3 = *(ushort *)(lVar6 + 0x1dc + (ulonglong)(iVar11 * 2 + 1) * 2);
        puVar9 = (undefined4 *)(param_1 + 0x6a50 + (ulonglong)((uint)uVar2 * 4) * 4);
        puVar10 = (undefined4 *)(param_1 + 0xc320 + (ulonglong)((uint)uVar2 * 4) * 4);
        for (uVar7 = (ulonglong)(((uint)uVar3 - (uint)uVar2) * 4); uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        (**(code **)(**(longlong **)(param_1 + 0x28) + 400))
                  (*(undefined8 *)(param_1 + 0x28),uVar2,uVar3,
                   param_1 + 0x6a50 + (ulonglong)((uint)uVar2 * 4) * 4);
        iVar11 = iVar11 + 1;
      }
      iVar11 = 0;
      while (*(short *)(lVar6 + 0x200 + (ulonglong)(uint)(iVar11 * 2) * 2) != -1) {
        uVar2 = *(ushort *)(lVar6 + 0x200 + (ulonglong)(uint)(iVar11 * 2) * 2);
        uVar8 = (ulonglong)uVar2;
        uVar3 = *(ushort *)(lVar6 + 0x200 + (ulonglong)(iVar11 * 2 + 1) * 2);
        puVar9 = (undefined4 *)(param_1 + 0x6a10 + uVar8 * 4);
        puVar10 = (undefined4 *)(param_1 + 0xc420 + uVar8 * 4);
        for (uVar7 = (ulonglong)((uint)uVar3 - (uint)uVar2); uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0x198))
                  (*(longlong **)(param_1 + 0x28),uVar8,uVar3,param_1 + 0x6a10 + uVar8 * 4);
        iVar11 = iVar11 + 1;
      }
    }
    puVar4 = *(undefined8 **)(param_1 + 0xc488);
    LOCK();
    piVar1 = (int *)((longlong)puVar4 + 0xc);
    iVar11 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar11 + -1 + *(int *)(puVar4 + 1) == 0) {
      FUN_1800befc8(puVar4);
    }
  }
  if (param_2 == 0) {
    *(undefined8 *)(param_1 + 0xc488) = 0;
    *(undefined8 *)(param_1 + 0x67e8) = 0;
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x120))(*(longlong **)(param_1 + 0x28),0);
    uVar5 = MXCSR;
  }
  else if (param_3 == 0) {
    uVar12 = 0;
    uVar5 = MXCSR;
  }
  else {
    *(longlong *)(param_1 + 0xc488) = param_2;
    *(undefined8 *)(param_1 + 0x67e8) = *(undefined8 *)(param_3 + 8);
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x120))
              (*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_3 + 8));
    uVar5 = MXCSR;
    MXCSR = 0x3fc0;
    if (*(char *)(param_1 + 0x21) == '\0') {
      iVar11 = 0;
      while (*(short *)(param_3 + 0x18 + (ulonglong)(uint)(iVar11 * 2) * 2) != -1) {
        uVar2 = *(ushort *)(param_3 + 0x18 + (ulonglong)(uint)(iVar11 * 2) * 2);
        uVar3 = *(ushort *)(param_3 + 0x18 + (ulonglong)(iVar11 * 2 + 1) * 2);
        puVar9 = (undefined4 *)
                 (*(longlong *)(param_3 + 0x10) + 0x414 + (ulonglong)((uint)uVar2 * 4) * 4);
        puVar10 = (undefined4 *)(param_1 + 0xb520 + (ulonglong)((uint)uVar2 * 4) * 4);
        for (uVar7 = (ulonglong)(((uint)uVar3 - (uint)uVar2) * 4); uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0x130))
                  (*(undefined8 *)(param_1 + 0x28),uVar2,uVar3,
                   *(longlong *)(param_3 + 0x10) + 0x414 + (ulonglong)((uint)uVar2 * 4) * 4);
        iVar11 = iVar11 + 1;
      }
      iVar11 = 0;
      while (*(short *)(param_3 + 0x1dc + (ulonglong)(uint)(iVar11 * 2) * 2) != -1) {
        uVar2 = *(ushort *)(param_3 + 0x1dc + (ulonglong)(uint)(iVar11 * 2) * 2);
        uVar3 = *(ushort *)(param_3 + 0x1dc + (ulonglong)(iVar11 * 2 + 1) * 2);
        puVar9 = (undefined4 *)
                 (*(longlong *)(param_3 + 0x10) + 0x1a0 + (ulonglong)((uint)uVar2 * 4) * 4);
        puVar10 = (undefined4 *)(param_1 + 0xc320 + (ulonglong)((uint)uVar2 * 4) * 4);
        for (uVar7 = (ulonglong)(((uint)uVar3 - (uint)uVar2) * 4); uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        (**(code **)(**(longlong **)(param_1 + 0x28) + 400))
                  (*(undefined8 *)(param_1 + 0x28),uVar2,uVar3,
                   *(longlong *)(param_3 + 0x10) + 0x1a0 + (ulonglong)((uint)uVar2 * 4) * 4);
        iVar11 = iVar11 + 1;
      }
      iVar11 = 0;
      while (*(short *)(param_3 + 0x200 + (ulonglong)(uint)(iVar11 * 2) * 2) != -1) {
        uVar2 = *(ushort *)(param_3 + 0x200 + (ulonglong)(uint)(iVar11 * 2) * 2);
        uVar8 = (ulonglong)uVar2;
        uVar3 = *(ushort *)(param_3 + 0x200 + (ulonglong)(iVar11 * 2 + 1) * 2);
        puVar9 = (undefined4 *)(*(longlong *)(param_3 + 0x10) + 0x2b0 + uVar8 * 4);
        puVar10 = (undefined4 *)(param_1 + 0xc420 + uVar8 * 4);
        for (uVar7 = (ulonglong)((uint)uVar3 - (uint)uVar2); uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0x198))
                  (*(undefined8 *)(param_1 + 0x28),uVar8,uVar3,
                   *(longlong *)(param_3 + 0x10) + 0x2b0 + uVar8 * 4);
        iVar11 = iVar11 + 1;
      }
    }
  }
  MXCSR = uVar5;
  *(undefined1 *)(param_1 + 0xd10) = 1;
  return uVar12;
}

