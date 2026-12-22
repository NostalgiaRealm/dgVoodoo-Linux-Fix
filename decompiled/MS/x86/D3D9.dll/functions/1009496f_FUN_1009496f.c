/*
 * FUN_1009496f at 1009496f
 * uint __stdcall FUN_1009496f(int param_1, int param_2, tagRECT * param_3, undefined4 param_4)
 * Address ranges: 1009496f-10094b03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1009496f(int param_1,int param_2,tagRECT *param_3,undefined4 param_4)

{
  uint uVar1;
  char cVar2;
  BOOL BVar3;
  uint uVar4;
  tagRECT *ptVar5;
  char local_41;
  uint local_40;
  uint local_3c;
  RECT local_38;
  tagRECT local_28;
  tagRECT local_18;
  
  uVar4 = 0x8876086c;
  if (param_2 != 0) {
    FUN_10003eef(&local_41,(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
    cVar2 = FUN_100027e4(*(int *)(param_2 + -0x34));
    if (cVar2 == '\0') {
      local_40 = -(uint)(*(int *)(param_2 + -0x28) != 0) & 0x8876086c;
    }
    else {
      local_40 = 0x8876086c;
    }
    SetRect(&local_28,0,0,*(int *)(param_2 + -0x1c),*(int *)(param_2 + -0x18));
    ptVar5 = &local_28;
    if (param_3 != (tagRECT *)0x0) {
      ptVar5 = param_3;
    }
    local_38.left = ptVar5->left;
    local_38.top = ptVar5->top;
    local_38.right = ptVar5->right;
    local_38.bottom = ptVar5->bottom;
    IntersectRect(&local_18,&local_38,&local_28);
    uVar1 = local_40;
    uVar4 = local_40;
    if (-1 < (int)local_40) {
      BVar3 = EqualRect(&local_18,&local_38);
      uVar4 = 0x8876086c;
      if (BVar3 != 0) {
        uVar4 = uVar1;
      }
      if (-1 < (int)uVar4) {
        local_40 = *(uint *)(param_2 + -0x58);
        local_3c = 0x8876086c;
        if ((*(uint *)(local_40 + 0xb8) >> 0xb & 1) == 0) {
          local_3c = uVar4;
        }
        uVar4 = local_3c;
        if ((-1 < (int)local_3c) && (*(char *)(param_1 + -0x17) == '\0')) {
          FUN_10012669((void *)(param_2 + -0x5c),0);
          cVar2 = (**(code **)(**(int **)(param_1 + -0x58cc) + 0x80))
                            (*(undefined4 *)(local_40 + 0x6c),*(undefined4 *)(local_40 + 0x70),
                             *(undefined4 *)(*(int *)(param_2 + -0x58) + 0x50),param_4,
                             (float)local_38.left,(float)local_38.top,(float)local_38.right,
                             (float)local_38.bottom);
          uVar4 = 0x88760827;
          if (cVar2 != '\0') {
            uVar4 = local_3c;
          }
          if (*(int *)(*(int *)(param_2 + -0x58) + 0x50) != 0) {
            FUN_10007202(*(void **)(param_2 + -0x44),param_2 + -0x5c);
          }
        }
      }
    }
    FUN_10003f38(&local_41);
  }
  return uVar4;
}

