/*
 * FUN_180058f18 at 180058f18
 * undefined __fastcall FUN_180058f18(longlong param_1, longlong param_2, uint param_3)
 * Address ranges: 180058f18-180059155
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180058f18(longlong param_1,longlong param_2,uint param_3)

{
  longlong lVar1;
  longlong *plVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong local_res10 [2];
  longlong local_res20;
  undefined4 local_b8 [2];
  undefined8 local_b0;
  ulonglong local_a8;
  uint local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined8 local_94;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined4 local_48;
  
  if (*(longlong **)(param_2 + 0xda0) != (longlong *)0x0) {
    lVar4 = (**(code **)(**(longlong **)(param_2 + 0xda0) + 0x50))();
    if ((*(ulonglong *)(lVar4 + 0x10) ==
         (ulonglong)*(uint *)(param_2 + 0x18) / (ulonglong)*(uint *)(param_2 + 0x20)) &&
       (*(uint *)(lVar4 + 0x18) == *(uint *)(param_2 + 0x1c) / *(uint *)(param_2 + 0x24))) {
      if (param_3 <= *(uint *)(param_2 + 0x28)) {
        return;
      }
    }
    else {
      FUN_180059158(param_1,param_2);
    }
  }
  lVar4 = (ulonglong)*(uint *)(param_2 + 0x10) * 0x1b00;
  local_a8 = (ulonglong)*(uint *)(param_2 + 0x18) / (ulonglong)*(uint *)(param_2 + 0x20);
  local_b8[0] = 3;
  local_a0 = *(uint *)(param_2 + 0x1c) / *(uint *)(param_2 + 0x24);
  local_b0 = 0;
  local_9c = 0x10001;
  local_98 = *(undefined4 *)(&DAT_180061220 + (longlong)*(int *)(param_2 + 0x34) * 4);
  local_80 = *(undefined4 *)(&DAT_180061210 + (longlong)*(int *)(param_2 + 0x34) * 4);
  local_54 = 4;
  local_7c = 4;
  local_94 = 1;
  local_8c = 0;
  local_88 = 1;
  local_50 = 0;
  local_48 = 0;
  local_78 = 0x1688;
  local_60 = 0;
  local_70 = 0;
  local_6c = 0xffffffff;
  local_68 = 0;
  local_58 = local_80;
  if ((*(int *)(param_2 + 0x28) == 0) && (param_3 != 0)) {
    uVar3 = FUN_180045b34(*(longlong *)(lVar4 + 0x2270 + param_1),2);
    *(uint *)(param_2 + 0xdb0) = uVar3;
    uVar3 = FUN_180045b34(*(longlong *)(lVar4 + 0x2278 + param_1),2);
    *(uint *)(param_2 + 0xdb4) = uVar3;
  }
  if (((*(int *)(param_2 + 0xdb0) != -1) && (*(int *)(param_2 + 0xdb4) != -1)) &&
     (uVar3 = *(uint *)(param_2 + 0x28), uVar3 < param_3)) {
    lVar1 = param_1 + 0x6d0;
    do {
      lVar5 = FUN_1800451e4(lVar1,(ulonglong)*(uint *)(param_2 + 0x10),local_b8);
      uVar6 = (ulonglong)uVar3;
      *(longlong *)(param_2 + 0xda0 + uVar6 * 8) = lVar5;
      if (lVar5 == 0) {
        return;
      }
      FUN_180046134(*(longlong *)(lVar4 + 0x2270 + param_1),local_res10,*(uint *)(param_2 + 0xdb0),
                    uVar3);
      plVar2 = *(longlong **)(lVar1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x20);
      (**(code **)(*plVar2 + 0x90))
                (plVar2,*(undefined8 *)(param_2 + 0xda0 + uVar6 * 8),&local_80,local_res10[0]);
      FUN_180046134(*(longlong *)(lVar4 + 0x2278 + param_1),&local_res20,*(uint *)(param_2 + 0xdb4),
                    uVar3);
      plVar2 = *(longlong **)(lVar1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x20);
      (**(code **)(*plVar2 + 0xa0))
                (plVar2,*(undefined8 *)(param_2 + 0xda0 + uVar6 * 8),&local_58,local_res20);
      *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_3);
  }
  return;
}

