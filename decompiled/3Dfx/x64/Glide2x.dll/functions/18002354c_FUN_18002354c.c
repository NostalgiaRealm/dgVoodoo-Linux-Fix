/*
 * FUN_18002354c at 18002354c
 * undefined __fastcall FUN_18002354c(longlong param_1, longlong param_2, uint param_3, uint param_4, uint param_5, uint param_6, char param_7)
 * Address ranges: 18002354c-18002399c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002354c(longlong param_1,longlong param_2,uint param_3,uint param_4,uint param_5,
                  uint param_6,char param_7)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined8 local_58;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0);
  bVar6 = FUN_180018b0c(*(longlong *)(param_1 + 0x140));
  *(bool *)(*(longlong *)(param_1 + 0x140) + 0x32d8) = bVar6;
  cVar1 = *(char *)(param_2 + 0x94);
  *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x2c94) =
       *(undefined4 *)((ulonglong)(-(uint)(cVar1 != '\0') & 4) + 8 + param_2);
  local_58 = 0;
  local_48 = 0;
  local_44 = 0x3f800000;
  local_50 = (float)*(uint *)(param_2 + 0x20);
  local_4c = (float)*(uint *)(param_2 + 0x24);
  FUN_18004770c(*(longlong *)(lVar8 + 0x1548),1,(longlong)&local_58);
  local_80 = *(undefined4 *)(param_2 + 0x20);
  local_7c = *(undefined4 *)(param_2 + 0x24);
  local_88 = 0;
  FUN_180047658(*(longlong *)(lVar8 + 0x1548),1,(longlong)&local_88);
  *(float *)(*(longlong *)(param_1 + 0x140) + 0x2bf0) = (float)*(uint *)(param_2 + 0x20);
  *(float *)(*(longlong *)(param_1 + 0x140) + 0x2bf4) = (float)*(uint *)(param_2 + 0x24);
  uVar7 = FUN_18001a038((longlong *)(lVar8 + 0x19b8),(int *)&DAT_180060d20);
  *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x3260) = uVar7;
  uVar7 = FUN_18001a2ec((longlong *)(lVar8 + 0x19a0),(int *)&DAT_180060c78);
  *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x3278) = uVar7;
  uVar7 = FUN_18001a1fc((longlong *)(lVar8 + 0x19e8),(uint *)&DAT_180060cb0);
  *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x3270) = uVar7;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x32da) = 1;
  if (*(ulonglong *)(param_2 + 0xd8) != *(ulonglong *)(param_2 + 0xe0)) {
    FUN_180046920(*(longlong *)(lVar8 + 0x1548),*(ulonglong *)(param_2 + 0xe0),0,0,0x1000);
    FUN_180046920(*(longlong *)(lVar8 + 0x1548),*(ulonglong *)(param_2 + 0xd8),0,0,0x2000);
    FUN_1800477f0(*(longlong *)(lVar8 + 0x1548),*(undefined8 *)(param_2 + 0xe0),0,
                  *(undefined8 *)(param_2 + 0xd8),0,*(undefined4 *)(param_2 + 4));
  }
  uVar2 = *(uint *)(param_2 + 0x24);
  local_68 = (float)param_3;
  local_60 = (float)param_5;
  uVar4 = uVar2 - param_4;
  if (*(int *)(param_2 + 0x70) != 1) {
    uVar4 = param_4;
  }
  local_70 = (float)*(uint *)(param_2 + 0x28) / (float)*(uint *)(param_2 + 0x20);
  uVar5 = uVar2 - param_6;
  if (*(int *)(param_2 + 0x70) != 1) {
    uVar5 = param_6;
  }
  local_78 = local_68 * local_70;
  local_6c = (float)*(uint *)(param_2 + 0x2c) / (float)uVar2;
  local_70 = local_60 * local_70;
  local_64 = (float)param_4;
  local_5c = (float)param_6;
  local_74 = (float)uVar4 * local_6c;
  uVar9 = (ulonglong)(-(uint)(cVar1 != '\0') & 0x30);
  local_6c = (float)uVar5 * local_6c;
  uVar2 = *(uint *)((ulonglong)(-(uint)(cVar1 != '\0') & 0x30) + 300 + param_2);
  uVar3 = *(undefined4 *)((ulonglong)(-(uint)(cVar1 != '\0') & 0x30) + 0x134 + param_2);
  FUN_180022db0(param_1,&local_68,&local_78,
                *(undefined8 *)
                 (param_1 + 0x598 + (ulonglong)(-(uint)(*(char *)(param_2 + 0x48) != '\0') & 8)),
                *(ulonglong *)(param_2 + 0xe0),0,*(ulonglong *)(uVar9 + 0x110 + param_2),
                *(ulonglong *)((ulonglong)(-(uint)(cVar1 != '\0') & 0x30) + 0x118 + param_2),0,uVar3
                ,uVar3,*(undefined4 *)(param_2 + 0x108),1,*(uint *)(param_2 + 0xe8),
                *(uint *)(param_2 + 0x100),uVar2,uVar2 + 1,0xffffffff,1,0,0);
  if (param_7 != '\0') {
    FUN_180046920(*(longlong *)(lVar8 + 0x1548),*(ulonglong *)(uVar9 + 0x110 + param_2),0,0,0);
    lVar8 = FUN_1800469e4(*(longlong *)
                           (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1548));
    *(longlong *)(param_2 + 0xd0) = lVar8;
  }
  FUN_180019a1c(*(longlong *)(param_1 + 0x140));
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be1) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be0) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be2) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be3) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x3171) = 1;
  return;
}

