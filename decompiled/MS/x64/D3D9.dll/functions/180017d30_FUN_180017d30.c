/*
 * FUN_180017d30 at 180017d30
 * undefined8 __fastcall FUN_180017d30(longlong param_1)
 * Address ranges: 180017d30-180017e50
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180017d30(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  undefined1 *in_RAX;
  ulonglong uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  if ((*(int *)(param_1 + 0x7c) == 1) && (*(longlong *)(param_1 + 0x60) == 0)) {
    uVar7 = 1;
    if ((*(uint *)(param_1 + 0x70) & 0x400) == 0) {
      uVar7 = (uint)*(ushort *)(param_1 + 0x3c);
    }
    iVar3 = FUN_180017b7c(*(uint *)(param_1 + 0x68),*(uint *)(param_1 + 0x6c),uVar7,1,
                          *(int *)(param_1 + 0x74));
    iVar9 = iVar3 * *(int *)(param_1 + 0x80);
    uVar5 = FUN_1800f9ccc((ulonglong)(iVar9 + 0x28) + 8);
    puVar6 = (undefined1 *)(uVar5 + 0x27 & 0xffffffffffffffe0);
    *(ulonglong *)(puVar6 + -8) = uVar5;
    *(undefined1 **)(param_1 + 0x60) = puVar6;
    if (puVar6 == (undefined1 *)0x0) {
      return uVar5 & 0xffffffffffffff00;
    }
    in_RAX = FUN_1800fa68c(puVar6,0,(ulonglong)(iVar9 + 8));
    for (uVar10 = 0; uVar10 < *(uint *)(param_1 + 0x80); uVar10 = uVar10 + 1) {
      uVar8 = 0;
      if (uVar7 != 0) {
        lVar1 = *(longlong *)(param_1 + 0x60);
        do {
          uVar4 = FUN_180017b7c(*(uint *)(param_1 + 0x68),*(uint *)(param_1 + 0x6c),uVar8,1,
                                *(int *)(param_1 + 0x74));
          uVar5 = (ulonglong)(uVar8 + uVar10 * 0x10);
          uVar8 = uVar8 + 1;
          lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x40) + uVar5 * 8) + 8);
          *(uint *)(lVar2 + 0x48) = *(uint *)(lVar2 + 0x48) | 0x28;
          *(undefined8 *)(lVar2 + 0xf8) = 0;
          *(ulonglong *)(lVar2 + 0x28) = (ulonglong)uVar4 + (ulonglong)(uVar10 * iVar3) + lVar1;
          in_RAX = *(undefined1 **)(*(longlong *)(*(longlong *)(param_1 + 0x40) + uVar5 * 8) + 8);
          *(uint *)(in_RAX + 0x48) = *(uint *)(in_RAX + 0x48) | 1;
        } while (uVar8 < uVar7);
      }
    }
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}

