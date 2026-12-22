/*
 * FUN_18001b3c0 at 18001b3c0
 * undefined __fastcall FUN_18001b3c0(longlong param_1)
 * Address ranges: 18001b3c0-18001b5d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001b3c0(longlong param_1)

{
  uint uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  uint local_18;
  uint uStack_14;
  uint local_10;
  uint local_c;
  
  FUN_18001b338(param_1);
  if (*(char *)(param_1 + 0x3171) == '\0') goto LAB_18001b4c2;
  iVar6 = *(int *)(param_1 + 0x2984);
  if (iVar6 == 0) {
    lVar4 = 0x3590;
    lVar5 = 0x3594;
    lVar7 = 0x358c;
    lVar9 = 0x3588;
LAB_18001b42b:
    iVar6 = *(int *)(param_1 + 0x29b0);
    iVar8 = *(int *)(param_1 + 0x29a8);
    if (*(int *)(param_1 + 0x2bf8) == 1) {
      iVar8 = *(int *)(lVar7 + param_1) - iVar6;
      iVar6 = *(int *)(lVar7 + param_1) - *(int *)(param_1 + 0x29a8);
    }
    local_18 = (uint)(*(int *)(param_1 + 0x29a4) * *(int *)(lVar4 + param_1)) /
               *(uint *)(lVar9 + param_1);
    uStack_14 = (uint)(*(int *)(lVar5 + param_1) * iVar8) / *(uint *)(lVar7 + param_1);
    local_10 = (uint)(*(int *)(param_1 + 0x29ac) * *(int *)(lVar4 + param_1)) /
               *(uint *)(lVar9 + param_1);
    local_c = (uint)(*(int *)(lVar5 + param_1) * iVar6) / *(uint *)(lVar7 + param_1);
    plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x31c0) + 8);
    (**(code **)(*plVar2 + 0x168))(plVar2,1,&local_18);
  }
  else {
    if (iVar6 == 1) {
      lVar4 = 0x3710;
      lVar5 = 0x3714;
      lVar7 = 0x370c;
      lVar9 = 0x3708;
      goto LAB_18001b42b;
    }
    if (iVar6 == 2) {
      lVar4 = 0x3890;
      lVar5 = 0x3894;
      lVar7 = 0x388c;
      lVar9 = 0x3888;
      goto LAB_18001b42b;
    }
  }
  *(undefined1 *)(param_1 + 0x3171) = 0;
LAB_18001b4c2:
  if (*(char *)(param_1 + 0x3172) != '\0') {
    plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x31c0) + 8);
    iVar6 = (**(code **)(*plVar2 + 0x70))(plVar2,*(undefined8 *)(param_1 + 0x31e8),0,4,0,&local_18);
    if (-1 < iVar6) {
      uVar3 = 0;
      while( true ) {
        uVar1 = *(uint *)(param_1 + 0xe8);
        if (uVar1 <= (uint)uVar3) break;
        *(float *)(CONCAT44(uStack_14,local_18) + uVar3 * 4) =
             (float)*(byte *)(param_1 + 0x22c + uVar3) / 255.0;
        uVar3 = (ulonglong)((uint)uVar3 + 1);
      }
      *(float *)(CONCAT44(uStack_14,local_18) + (ulonglong)uVar1 * 4) =
           (float)*(byte *)((ulonglong)(uVar1 - 1) + 0x22c + param_1) / 255.0;
      plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x31c0) + 8);
      (**(code **)(*plVar2 + 0x78))(plVar2,*(undefined8 *)(param_1 + 0x31e8),0);
      *(undefined1 *)(param_1 + 0x3172) = 0;
    }
  }
  lVar5 = 0;
  do {
    if (*(char *)(lVar5 + 0x3173 + param_1) != '\0') {
      FUN_180034854(*(undefined8 **)(param_1 + 0xcf90 + lVar5 * 8));
      *(undefined1 *)(lVar5 + 0x3173 + param_1) = 0;
    }
    if (*(char *)(lVar5 + 0x3176 + param_1) != '\0') {
      FUN_18002ff68(*(longlong *)(param_1 + 0xcf90 + lVar5 * 8));
      *(undefined1 *)(lVar5 + 0x3176 + param_1) = 0;
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 3);
  return;
}

