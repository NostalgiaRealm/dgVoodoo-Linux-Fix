/*
 * FUN_100496a2 at 100496a2
 * undefined4 __fastcall FUN_100496a2(int param_1)
 * Address ranges: 100496a2-10049a37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_100496a2(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  SIZE_T SVar6;
  short *psVar7;
  int *piVar8;
  int iVar9;
  short *psVar10;
  uint uVar11;
  int *piStack_304;
  int local_300;
  int *piStack_2fc;
  int local_2f8;
  int local_2f4;
  int local_2f0;
  uint local_2ec;
  int iStack_2e8;
  uint local_2e4;
  undefined1 auStack_2e0 [72];
  int iStack_298;
  undefined4 uStack_290;
  short asStack_288 [32];
  short asStack_248 [128];
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  short asStack_138 [4];
  undefined1 local_130 [276];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar3 = FUN_10045386(*(int *)(param_1 + 8));
  if ((char)uVar3 == '\0') {
    uVar3 = uVar3 & 0xffffff00;
  }
  else {
    uVar3 = 0x10;
    if (*(char *)(param_1 + 0x3a4) != '\0') {
      uVar3 = 1;
    }
    uVar11 = *(uint *)(*(int *)(param_1 + 8) + 0x4f4);
    if (uVar3 < uVar11) {
      uVar11 = uVar3;
    }
    local_2e4 = uVar11;
    FUN_1004960e(param_1);
    iVar4 = thunk_FUN_10050076(*(LPVOID *)(param_1 + 0x250));
    *(undefined4 *)(param_1 + 0x250) = 0;
    *(undefined4 *)(param_1 + 0x254) = 0;
    *(undefined4 *)(param_1 + 600) = 0;
    for (uVar3 = 0; uVar3 < uVar11; uVar3 = uVar3 + 1) {
      if ((*(int *)(param_1 + 0xc) == 0) || (iVar4 = uVar3 + 1, *(int *)(param_1 + 0xc) == iVar4)) {
        local_2f4 = *(int *)(param_1 + 8);
        if (uVar3 < *(uint *)(local_2f4 + 0x4f4)) {
          local_2f8 = *(int *)(*(int *)(local_2f4 + 0x4f0) + uVar3 * 4);
        }
        else {
          local_2f8 = 0;
        }
        local_2f0 = local_2f8 * 0x28;
        local_300 = *(undefined4 *)(param_1 + 0x254);
        local_2ec = uVar3;
        FUN_10005710((void *)(param_1 + 0x250),&local_2f8);
        piVar8 = *(int **)(local_2f0 + 0x18 + local_2f4);
        (**(code **)(*piVar8 + 0x28))(piVar8,local_130);
        piStack_304 = (int *)0x0;
        local_300 = 0;
        piVar8 = *(int **)(local_2f8 + 0x18 + (int)piStack_2fc);
        iVar4 = (**(code **)(*piVar8 + 0x1c))(piVar8,0,&piStack_304);
        if (iVar4 != -0x7785fffe) {
          iVar4 = local_300 * 0xc;
          iStack_2e8 = iVar4;
          do {
            (**(code **)(*piStack_2fc + 0x1c))(piStack_2fc,auStack_2e0);
            if (iStack_298 != 0) {
              psVar7 = asStack_138;
              psVar10 = asStack_288;
              do {
                sVar1 = *psVar7;
                psVar7 = psVar7 + 1;
                *psVar10 = sVar1;
                psVar10 = psVar10 + 1;
              } while (sVar1 != 0);
              piVar8 = &iStack_2e8;
              psVar7 = asStack_248;
              do {
                iVar9 = *piVar8;
                piVar8 = (int *)((int)piVar8 + 2);
                *psVar7 = (short)iVar9;
                psVar7 = psVar7 + 1;
              } while ((short)iVar9 != 0);
              iVar9 = *(int *)(iVar4 + 0x198 + param_1);
              uStack_148 = uStack_290;
              uStack_144 = uStack_1c;
              uStack_140 = uStack_18;
              if (*(int *)(iVar4 + 0x194 + param_1) == iVar9) {
                uVar3 = 0x10;
                if (iVar9 != 0) {
                  uVar3 = iVar9 * 2;
                }
                SVar6 = (SIZE_T)((ulonglong)uVar3 * 0x14c);
                if ((int)((ulonglong)uVar3 * 0x14c >> 0x20) != 0) {
                  SVar6 = 0xffffffff;
                }
                puVar5 = (undefined4 *)FUN_10050093(SVar6);
                if (puVar5 != (undefined4 *)0x0) {
                  FUN_10050b00(puVar5,*(undefined4 **)(iVar4 + 400 + param_1),
                               *(int *)(iVar4 + 0x198 + param_1) * 0x14c);
                  thunk_FUN_10050076(*(LPVOID *)(iVar4 + 400 + param_1));
                  *(undefined4 **)(iVar4 + 400 + param_1) = puVar5;
                  *(uint *)(iVar4 + 0x198 + param_1) = uVar3;
                  goto LAB_100498af;
                }
              }
              else {
LAB_100498af:
                psVar7 = asStack_288;
                puVar5 = (undefined4 *)
                         (*(int *)(iVar4 + 0x194 + param_1) * 0x14c +
                         *(int *)(iVar4 + 400 + param_1));
                for (iVar9 = 0x53; iVar9 != 0; iVar9 = iVar9 + -1) {
                  *puVar5 = *(undefined4 *)psVar7;
                  psVar7 = psVar7 + 2;
                  puVar5 = puVar5 + 1;
                }
                piVar8 = (int *)(local_2f0 + 0x194 + param_1);
                *piVar8 = *piVar8 + 1;
                iVar4 = local_2f0;
              }
              iVar9 = *(int *)(iVar4 + 0x18 + param_1);
              if (*(int *)(iVar4 + 0x14 + param_1) == iVar9) {
                uVar3 = 0x10;
                if (iVar9 != 0) {
                  uVar3 = iVar9 * 2;
                }
                SVar6 = (SIZE_T)((ulonglong)uVar3 * 4);
                if ((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) {
                  SVar6 = 0xffffffff;
                }
                puVar5 = (undefined4 *)FUN_10050093(SVar6);
                if (puVar5 != (undefined4 *)0x0) {
                  FUN_10050b00(puVar5,*(undefined4 **)(iVar4 + 0x10 + param_1),
                               *(int *)(iVar4 + 0x18 + param_1) << 2);
                  thunk_FUN_10050076(*(LPVOID *)(iVar4 + 0x10 + param_1));
                  *(undefined4 **)(iVar4 + 0x10 + param_1) = puVar5;
                  *(uint *)(iVar4 + 0x18 + param_1) = uVar3;
                  goto LAB_10049936;
                }
              }
              else {
LAB_10049936:
                *(undefined4 *)
                 (*(int *)(iVar4 + 0x10 + param_1) + *(int *)(iVar4 + 0x14 + param_1) * 4) = 0;
                piVar8 = (int *)(iVar4 + 0x14 + param_1);
                *piVar8 = *piVar8 + 1;
              }
              iVar9 = *(int *)(iVar4 + 0xd8 + param_1);
              if (*(int *)(iVar4 + 0xd4 + param_1) == iVar9) {
                uVar3 = 0x10;
                if (iVar9 != 0) {
                  uVar3 = iVar9 * 2;
                }
                SVar6 = (SIZE_T)((ulonglong)uVar3 * 8);
                if ((int)((ulonglong)uVar3 * 8 >> 0x20) != 0) {
                  SVar6 = 0xffffffff;
                }
                puVar5 = (undefined4 *)FUN_10050093(SVar6);
                if (puVar5 == (undefined4 *)0x0) goto LAB_100499e0;
                FUN_10050b00(puVar5,*(undefined4 **)(iVar4 + 0xd0 + param_1),
                             *(int *)(iVar4 + 0xd8 + param_1) << 3);
                thunk_FUN_10050076(*(LPVOID *)(iVar4 + 0xd0 + param_1));
                *(undefined4 **)(iVar4 + 0xd0 + param_1) = puVar5;
                *(uint *)(iVar4 + 0xd8 + param_1) = uVar3;
              }
              iVar9 = *(int *)(iVar4 + 0xd4 + param_1);
              iVar2 = *(int *)(iVar4 + 0xd0 + param_1);
              *(undefined4 *)(iVar2 + iVar9 * 8) = 0;
              *(undefined4 *)(iVar2 + 4 + iVar9 * 8) = 0;
              piVar8 = (int *)(iVar4 + 0xd4 + param_1);
              *piVar8 = *piVar8 + 1;
            }
LAB_100499e0:
            (**(code **)(*piStack_304 + 8))(piStack_304);
            piStack_304 = (int *)((int)piStack_304 + 1);
            piVar8 = *(int **)((int)piStack_2fc + local_300 + 0x18);
            iVar9 = (**(code **)(*piVar8 + 0x1c))(piVar8,piStack_304,&stack0xfffffcf8);
          } while (iVar9 != -0x7785fffe);
          iVar4 = -0x7785fffe;
          uVar3 = local_2ec;
          uVar11 = local_2e4;
        }
      }
    }
    uVar3 = CONCAT31((int3)((uint)iVar4 >> 8),1);
  }
  return uVar3;
}

