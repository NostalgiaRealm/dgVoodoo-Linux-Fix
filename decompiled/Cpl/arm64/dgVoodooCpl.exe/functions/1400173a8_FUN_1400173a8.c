/*
 * FUN_1400173a8 at 1400173a8
 * bool __cdecl FUN_1400173a8(longlong param_1, ulonglong param_2, uint param_3)
 * Address ranges: 1400173a8-1400174fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1400173a8(longlong param_1,ulonglong param_2,uint param_3)

{
  longlong lVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  SIZE_T SVar8;
  uint uVar9;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar10;
  
  iVar5 = FUN_140017668(param_1,(undefined8 *)
                                (*(longlong *)(param_1 + 0x58) + (param_2 & 0xffffffff)),param_3);
  bVar4 = iVar5 != -1;
  if (iVar5 != -1) {
    uVar10 = 0;
    uVar9 = 0;
    lVar1 = *(longlong *)
             (*(longlong *)(param_1 + 0x90) + (ulonglong)*(uint *)(param_1 + 0x80) * 0x18 + 8) +
            (ulonglong)*(uint *)(param_1 + 0x84) * 0x28;
    uVar2 = *(uint *)(lVar1 + 0x10);
    if (uVar2 != 0) {
      lVar11 = *(longlong *)(param_1 + 0x70);
      lVar12 = *(longlong *)(lVar1 + 8);
      do {
        uVar9 = (uint)uVar10;
        uVar6 = FUN_140025c40((byte *)(lVar11 + (ulonglong)*(uint *)(lVar12 + uVar10 * 4)),
                              (byte *)(lVar11 + iVar5));
        if (uVar6 == 0) {
          *(uint *)(param_1 + 0x7c) = (*(int *)(param_1 + 0x7c) - param_3) + -1;
          break;
        }
        uVar9 = uVar9 + 1;
        uVar10 = (ulonglong)uVar9;
      } while (uVar9 < uVar2);
    }
    if (uVar9 == *(uint *)(lVar1 + 0x10)) {
      uVar9 = *(uint *)(lVar1 + 0x14);
      if (*(uint *)(lVar1 + 0x10) == uVar9) {
        uVar2 = uVar9 << 1;
        if (uVar9 == 0) {
          uVar2 = 0x10;
        }
        auVar3._8_8_ = 0;
        auVar3._0_8_ = CONCAT44(0,uVar2);
        SVar8 = CONCAT44(0,uVar2) << 2;
        if (SUB168(auVar3 * ZEXT816(4),8) != 0) {
          SVar8 = 0xffffffffffffffff;
        }
        puVar7 = (undefined8 *)thunk_FUN_140025780(SVar8);
        if (puVar7 == (undefined8 *)0x0) {
          return false;
        }
        thunk_FUN_140001000(puVar7,*(undefined8 **)(lVar1 + 8),
                            (ulonglong)*(uint *)(lVar1 + 0x14) << 2);
        thunk_FUN_1400257c0(*(LPVOID *)(lVar1 + 8));
        *(undefined8 **)(lVar1 + 8) = puVar7;
        *(uint *)(lVar1 + 0x14) = uVar2;
      }
      bVar4 = true;
      *(int *)(*(longlong *)(lVar1 + 8) + (ulonglong)*(uint *)(lVar1 + 0x10) * 4) = iVar5;
      *(int *)(lVar1 + 0x10) = *(int *)(lVar1 + 0x10) + 1;
    }
  }
  return bVar4;
}

