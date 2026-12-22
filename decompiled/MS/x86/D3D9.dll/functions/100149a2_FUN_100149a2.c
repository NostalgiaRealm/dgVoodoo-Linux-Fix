/*
 * FUN_100149a2 at 100149a2
 * undefined4 __fastcall FUN_100149a2(int param_1)
 * Address ranges: 100149a2-10014aa2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_100149a2(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_EAX;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint local_c;
  
  if ((*(int *)(param_1 + 0x60) == 1) && (*(int *)(param_1 + 0x48) == 0)) {
    uVar7 = 1;
    if ((*(uint *)(param_1 + 0x54) & 0x400) == 0) {
      uVar7 = (uint)*(ushort *)(param_1 + 0x30);
    }
    iVar4 = FUN_10014846(*(uint *)(param_1 + 0x4c),*(uint *)(param_1 + 0x50),uVar7,1,
                         *(int *)(param_1 + 0x58));
    uVar8 = *(int *)(param_1 + 100) * iVar4 + 8;
    piVar5 = (int *)FUN_10012e66(uVar8);
    *(int **)(param_1 + 0x48) = piVar5;
    if (piVar5 == (int *)0x0) {
      return 0;
    }
    in_EAX = FUN_100d150c(piVar5,0,uVar8);
    local_c = 0;
    if (*(int *)(param_1 + 100) != 0) {
      do {
        in_EAX = (int *)0x0;
        iVar2 = *(int *)(param_1 + 0x48);
        if (uVar7 != 0) {
          uVar8 = 0;
          do {
            iVar6 = FUN_10014846(*(uint *)(param_1 + 0x4c),*(uint *)(param_1 + 0x50),uVar8,1,
                                 *(int *)(param_1 + 0x58));
            iVar1 = local_c * 0x40 + uVar8 * 4;
            iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x38) + iVar1) + 4);
            *(uint *)(iVar3 + 0x34) = *(uint *)(iVar3 + 0x34) | 0x28;
            *(undefined4 *)(iVar3 + 0xb4) = 0;
            *(uint *)(iVar3 + 0x20) = iVar6 + local_c * iVar4 + iVar2;
            in_EAX = *(int **)(*(int *)(*(int *)(param_1 + 0x38) + iVar1) + 4);
            in_EAX[0xd] = in_EAX[0xd] | 1;
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar7);
        }
        local_c = local_c + 1;
      } while (local_c < *(uint *)(param_1 + 100));
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

