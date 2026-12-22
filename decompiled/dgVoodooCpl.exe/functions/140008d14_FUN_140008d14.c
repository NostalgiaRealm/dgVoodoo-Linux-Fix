/*
 * FUN_140008d14 at 140008d14
 * undefined __fastcall FUN_140008d14(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 140008d14-140008f08
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140008d14(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  LRESULT LVar2;
  HWND pHVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  BOOL bEnable;
  longlong lVar8;
  CHAR local_48 [32];
  
  bEnable = 1;
  if (*(char *)(*(longlong *)(param_1 + 0x78) + 0x29c) != '\0') {
    uVar7 = 0;
    uVar5 = 0;
    LVar2 = FUN_14000e580(param_1,0x40c);
    uVar6 = (uint)LVar2;
    if (uVar6 != 0) {
      do {
        iVar4 = (int)uVar7;
        iVar1 = FUN_14000e5c0(param_1,0x40c,uVar7);
        if (iVar1 == *(int *)(*(longlong *)(param_1 + 0x78) + 0xeb)) goto LAB_140008d76;
        uVar5 = iVar4 + 1;
        uVar7 = (ulonglong)uVar5;
      } while (uVar5 < uVar6);
    }
    if (uVar5 == uVar6) {
      iVar4 = -1;
LAB_140008d76:
      FUN_14000e7b0(param_1,0x40c,iVar4);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x78) + 0x28a) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x78) + 0x29d) != '\0') {
    uVar5 = 0;
    LVar2 = FUN_14000e580(param_1,0x40d);
    uVar6 = (uint)LVar2;
    if (uVar6 != 0) {
      do {
        iVar1 = FUN_14000e5c0(param_1,0x40d,(ulonglong)uVar5);
        if (iVar1 == *(int *)(*(longlong *)(param_1 + 0x78) + 0xe7)) goto LAB_140008de2;
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar6);
    }
    if (uVar5 == uVar6) {
      uVar5 = 0xffffffff;
LAB_140008de2:
      FUN_14000e7b0(param_1,0x40d,uVar5);
    }
    iVar1 = *(int *)(*(longlong *)(param_1 + 0x78) + 0xeb);
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40d);
    EnableWindow(pHVar3,(uint)(iVar1 == 2));
    *(undefined1 *)(*(longlong *)(param_1 + 0x78) + 0x29d) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x78) + 0x29e) != '\0') {
    uVar6 = 0;
    LVar2 = FUN_14000e580(param_1,0x40e);
    uVar5 = (uint)LVar2;
    if (uVar5 == 0) {
      lVar8 = *(longlong *)(param_1 + 0x78);
      uVar6 = 0;
    }
    else {
      do {
        iVar1 = FUN_14000e5c0(param_1,0x40e,(ulonglong)uVar6);
        lVar8 = *(longlong *)(param_1 + 0x78);
        if (iVar1 == *(int *)(lVar8 + 0xef)) {
          FUN_14000e7b0(param_1,0x40e,uVar6);
          goto LAB_140008ebd;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar5);
    }
    if (uVar6 == uVar5) {
      FUN_140024c48(local_48,"%d",(ulonglong)*(uint *)(lVar8 + 0xef),param_4);
      FUN_14000e4d0(param_1,0x40e,local_48);
    }
LAB_140008ebd:
    iVar1 = *(int *)(*(longlong *)(param_1 + 0x78) + 0xeb);
    if ((iVar1 != 1) && ((iVar1 != 2 || (*(int *)(*(longlong *)(param_1 + 0x78) + 0xe7) == 0)))) {
      bEnable = 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40e);
    EnableWindow(pHVar3,bEnable);
    *(undefined1 *)(*(longlong *)(param_1 + 0x78) + 0x29e) = 0;
  }
  return;
}

