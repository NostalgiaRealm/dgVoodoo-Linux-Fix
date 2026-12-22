/*
 * FUN_140017500 at 140017500
 * bool __cdecl FUN_140017500(longlong param_1, undefined8 param_2, uint param_3)
 * Address ranges: 140017500-140017663
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_140017500(longlong param_1,undefined8 param_2,uint param_3)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  SIZE_T SVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  
  uVar6 = FUN_140017668(param_1,(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1000),param_3);
  bVar5 = uVar6 != 0xffffffff;
  if (uVar6 == 0xffffffff) {
    return false;
  }
  uVar10 = 0;
  lVar1 = *(longlong *)
           (*(longlong *)(param_1 + 0x90) + (ulonglong)*(uint *)(param_1 + 0x80) * 0x18 + 8) +
          (ulonglong)*(uint *)(param_1 + 0x84) * 0x28;
  uVar2 = *(uint *)(lVar1 + 0x20);
  if (uVar2 != 0) {
    lVar11 = *(longlong *)(param_1 + 0x70);
    lVar12 = *(longlong *)(lVar1 + 0x18);
    do {
      uVar7 = FUN_140025c40((byte *)(lVar11 + (ulonglong)*(uint *)(lVar12 + uVar10 * 8)),
                            (byte *)(lVar11 + (int)uVar6));
      if (uVar7 == 0) {
        *(uint *)(param_1 + 0x7c) = (*(int *)(param_1 + 0x7c) - param_3) + -1;
        break;
      }
      uVar7 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar7;
    } while (uVar7 < uVar2);
  }
  if ((int)uVar10 == *(int *)(lVar1 + 0x20)) {
    iVar3 = *(int *)(lVar1 + 0x24);
    if (*(int *)(lVar1 + 0x20) == iVar3) {
      uVar2 = iVar3 << 1;
      if (iVar3 == 0) {
        uVar2 = 0x10;
      }
      auVar4._8_8_ = 0;
      auVar4._0_8_ = CONCAT44(0,uVar2);
      SVar9 = CONCAT44(0,uVar2) << 3;
      if (SUB168(auVar4 * ZEXT816(8),8) != 0) {
        SVar9 = 0xffffffffffffffff;
      }
      puVar8 = (undefined8 *)thunk_FUN_140025780(SVar9);
      if (puVar8 == (undefined8 *)0x0) {
        bVar5 = false;
        goto LAB_140017638;
      }
      thunk_FUN_140001000(puVar8,*(undefined8 **)(lVar1 + 0x18),
                          (ulonglong)*(uint *)(lVar1 + 0x24) << 3);
      thunk_FUN_1400257c0(*(LPVOID *)(lVar1 + 0x18));
      *(undefined8 **)(lVar1 + 0x18) = puVar8;
      *(uint *)(lVar1 + 0x24) = uVar2;
    }
    bVar5 = true;
    *(ulonglong *)(*(longlong *)(lVar1 + 0x18) + (ulonglong)*(uint *)(lVar1 + 0x20) * 8) =
         (ulonglong)uVar6 | 0xffffffff00000000;
    *(int *)(lVar1 + 0x20) = *(int *)(lVar1 + 0x20) + 1;
  }
LAB_140017638:
  *(int *)(param_1 + 0x88) = (int)uVar10;
  return bVar5;
}

