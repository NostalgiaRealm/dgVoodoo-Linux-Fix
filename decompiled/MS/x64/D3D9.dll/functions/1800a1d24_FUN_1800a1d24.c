/*
 * FUN_1800a1d24 at 1800a1d24
 * ulonglong __fastcall FUN_1800a1d24(longlong param_1, undefined8 * param_2)
 * Address ranges: 1800a1d24-1800a1e4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800a1d24(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong *plVar4;
  bool bVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined4 extraout_var;
  
  uVar7 = FUN_1800deab4(*(longlong *)(param_1 + 0x50),*(longlong *)(param_1 + 0x130));
  if ((uVar7 == 0) || (uVar7 == *(ulonglong *)(param_1 + 0x118))) {
    lVar8 = FUN_1800a1bc4(param_1);
    *(longlong *)(param_1 + 0x138) = lVar8;
    uVar7 = 0;
    if (lVar8 != 0) {
      bVar5 = FUN_1800a1afc(param_1,param_2);
      if (bVar5) {
        *(undefined8 *)(param_1 + 0x140) = 0;
        uVar9 = FUN_1800de910(*(longlong **)(param_1 + 0x50),*(longlong *)(param_1 + 0x138),1);
        if ((char)uVar9 == '\0') {
          iVar6 = FUN_1800de968(*(longlong **)(param_1 + 0x50),*(longlong *)(param_1 + 0x130),0);
          uVar7 = CONCAT44(extraout_var,iVar6);
          goto LAB_1800a1dae;
        }
      }
      lVar8 = *(longlong *)(param_1 + 0x138);
      plVar4 = *(longlong **)(lVar8 + 0xda0);
      if (plVar4 != (longlong *)0x0) {
        uVar1 = *(undefined4 *)(lVar8 + 0xdb0);
        uVar2 = *(undefined4 *)(lVar8 + 0xdb4);
        uVar3 = *(undefined4 *)(&DAT_1800fd630 + (longlong)*(int *)(lVar8 + 0x34) * 4);
        FUN_180099354(param_1 + 0x60,1,1);
        *(longlong **)(param_1 + 0x74) = plVar4;
        *(undefined4 *)(param_1 + 0x8c) = uVar1;
        *(undefined4 *)(param_1 + 0x90) = uVar2;
        *(undefined4 *)(param_1 + 0xa8) = uVar3;
        (**(code **)(*plVar4 + 8))(plVar4);
        *(undefined2 *)(param_1 + 0xac) = 0x101;
      }
      lVar8 = *(longlong *)(param_1 + 0x138);
      *(uint *)(param_1 + 0x24) = *(uint *)(lVar8 + 0x18) / *(uint *)(lVar8 + 0x20);
      uVar7 = (ulonglong)*(uint *)(lVar8 + 0x1c) / (ulonglong)*(uint *)(lVar8 + 0x24);
      *(int *)(param_1 + 0x28) = (int)uVar7;
      return CONCAT71((int7)(uVar7 >> 8),1);
    }
  }
LAB_1800a1dae:
  *(undefined8 *)(param_1 + 0x130) = 0;
  return uVar7 & 0xffffffffffffff00;
}

