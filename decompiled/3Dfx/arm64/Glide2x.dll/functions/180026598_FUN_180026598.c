/*
 * FUN_180026598 at 180026598
 * undefined __cdecl FUN_180026598(longlong param_1, longlong param_2, undefined4 * param_3, char param_4)
 * Address ranges: 180026598-18002671f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180026598(longlong param_1,longlong param_2,undefined4 *param_3,char param_4)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  ulonglong local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  bVar2 = param_4 == '\0';
  local_70 = 0;
  local_48 = 0;
  lVar3 = 0x150;
  if (bVar2) {
    lVar3 = 0x120;
  }
  uStack_38 = 0;
  local_40 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  local_80 = *(undefined8 *)(param_2 + lVar3);
  local_78 = 1;
  lVar4 = 0x164;
  if (bVar2) {
    lVar4 = 0x134;
  }
  local_68 = *(undefined4 *)(param_2 + lVar4);
  uStack_64 = *(undefined4 *)(param_2 + 0x20);
  local_60 = *(undefined4 *)(param_2 + 0x24);
  uStack_5c = 1;
  lVar4 = 0x168;
  if (bVar2) {
    lVar4 = 0x138;
  }
  local_58 = *(undefined4 *)(param_2 + lVar4);
  uStack_54 = 0;
  lVar4 = 0x140;
  if (bVar2) {
    lVar4 = 0x110;
  }
  local_50 = *(ulonglong *)(param_2 + lVar4);
  lVar4 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1548);
  *(int *)(lVar4 + 0x684) = *(int *)(lVar4 + 0x684) + 1;
  FUN_180049cc0(*(ulonglong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1548),
                local_50,0,0,0x400);
  FUN_180049cc0(*(ulonglong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1548),
                *(ulonglong *)(param_2 + lVar3),0,1,0x800);
  FUN_18004aed8(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1548),
                &local_50,*param_3,param_3[1],0,&local_80,param_3);
  FUN_180049cc0(*(ulonglong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1548),
                *(ulonglong *)(param_2 + lVar3),0,1,0);
  lVar3 = FUN_180049d90(*(longlong *)
                         (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1548));
  *(longlong *)(param_2 + 0xd0) = lVar3;
  lVar3 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1548);
  iVar1 = *(int *)(lVar3 + 0x684) + -1;
  *(int *)(lVar3 + 0x684) = iVar1;
  if ((iVar1 == 0) && (*(int *)(lVar3 + 0x680) <= *(int *)(lVar3 + 0x678))) {
    FUN_1800498e0(lVar3 + 8,0);
  }
  return;
}

