/*
 * FUN_1800171ac at 1800171ac
 * undefined __fastcall FUN_1800171ac(longlong param_1, longlong param_2, undefined4 * param_3, char param_4)
 * Address ranges: 1800171ac-1800173a6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800171ac(longlong param_1,longlong param_2,undefined4 *param_3,char param_4)

{
  int *piVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  ulonglong local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  local_80 = 1;
  local_5c = 0;
  local_78 = 0;
  local_64 = 1;
  local_50 = 0;
  uVar3 = (ulonglong)(-(uint)(param_4 != '\0') & 0x30);
  local_48 = 0;
  uStack_40 = 0;
  local_88 = *(undefined8 *)(uVar3 + 0x120 + param_2);
  local_38 = 0;
  uStack_30 = 0;
  local_70 = *(undefined4 *)((ulonglong)(-(uint)(param_4 != '\0') & 0x30) + 0x134 + param_2);
  local_6c = *(undefined4 *)(param_2 + 0x20);
  local_68 = *(undefined4 *)(param_2 + 0x24);
  local_60 = *(undefined4 *)((ulonglong)(-(uint)(param_4 != '\0') & 0x30) + 0x138 + param_2);
  local_58 = *(ulonglong *)((ulonglong)(-(uint)(param_4 != '\0') & 0x30) + 0x110 + param_2);
  piVar1 = (int *)(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1548) +
                  0x684);
  *piVar1 = *piVar1 + 1;
  FUN_180048ce0(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1548),
                local_58,0,0,0x400);
  FUN_180048ce0(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1548),
                *(ulonglong *)(uVar3 + 0x120 + param_2),0,1,0x800);
  FUN_180049ccc(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1548),
                &local_58,*param_3,param_3[1],0,&local_88,param_3);
  FUN_180048ce0(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1548),
                *(ulonglong *)(uVar3 + 0x120 + param_2),0,1,0);
  lVar2 = FUN_180048da4(*(longlong *)
                         (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1548));
  *(longlong *)(param_2 + 0xd0) = lVar2;
  lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1548);
  piVar1 = (int *)(lVar2 + 0x684);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(int *)(lVar2 + 0x680) <= *(int *)(lVar2 + 0x678))) {
    FUN_180048aa4(lVar2 + 8,'\0');
  }
  return;
}

