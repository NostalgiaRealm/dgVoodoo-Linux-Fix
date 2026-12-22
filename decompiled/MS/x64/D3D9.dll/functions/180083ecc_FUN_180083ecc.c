/*
 * FUN_180083ecc at 180083ecc
 * undefined1 __fastcall FUN_180083ecc(longlong * param_1, longlong param_2, undefined8 param_3, int param_4, ulonglong * param_5, undefined8 param_6, undefined8 * param_7)
 * Address ranges: 180083ecc-1800840e0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_180083ecc(longlong *param_1,longlong param_2,undefined8 param_3,int param_4,ulonglong *param_5,
             undefined8 param_6,undefined8 *param_7)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined4 local_748;
  undefined4 uStack_744;
  undefined4 local_740;
  undefined4 uStack_73c;
  undefined4 uStack_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
  undefined4 uStack_72c;
  undefined4 uStack_728;
  undefined8 local_724;
  undefined1 *local_718;
  undefined8 local_710;
  undefined8 local_708;
  undefined8 uStack_700;
  int local_6f8 [2];
  undefined8 local_6f0;
  undefined8 uStack_6e8;
  undefined8 local_6e0;
  undefined8 uStack_6d8;
  undefined8 local_6d0;
  undefined1 *local_6c8;
  undefined2 local_6c0;
  undefined1 local_6a4;
  undefined1 local_6a3;
  undefined1 local_6a2 [66];
  undefined4 local_660;
  undefined4 local_65c;
  undefined4 local_658;
  undefined4 local_648;
  undefined4 local_644;
  undefined4 local_640;
  undefined4 local_63c;
  undefined4 local_638;
  uint local_56c;
  longlong local_568;
  undefined1 local_54d;
  undefined1 local_288 [608];
  
  local_718 = local_288;
  local_708 = 0;
  uStack_700 = 0;
  uStack_730 = 0;
  uStack_72c = 0;
  local_740 = 0;
  uStack_73c = 0;
  uStack_738 = 0;
  uStack_734 = 0;
  local_710 = param_3;
  FUN_1800fa68c((undefined1 *)local_6f8,0,0x470);
  local_56c = *(uint *)(param_2 + 0x44) & 0xfffff;
  local_54d = (param_4 - 0x10051U & 0xfffeffff) != 0;
  local_568 = param_2;
  uVar4 = FUN_1800ec25c(param_4);
  local_6a3 = (uint)uVar4 < 0x50;
  local_6a4 = 0;
  FUN_1800fa68c((undefined1 *)local_6f8,0,0x40);
  local_6c8 = local_6a2;
  local_6c0 = 0x40;
  local_63c = 0x110800;
  uStack_744 = 0;
  local_740 = 0;
  uStack_73c = 0;
  uStack_738 = 0;
  local_640 = 0x210800;
  local_644 = 0x310800;
  local_648 = 0x410800;
  local_638 = 0x410802;
  local_660 = 0x110400;
  local_65c = 0x410400;
  local_658 = 0x20000d00;
  local_748 = 0x43425844;
  uStack_734 = 1;
  uStack_730 = 0;
  uStack_72c = 3;
  uStack_728 = 0;
  local_724 = 0;
  local_6f8[0] = param_4;
  FUN_1800ebfb4((longlong *)param_5,(undefined8 *)&local_748,0x2c);
  uVar5 = 0;
  uStack_730 = CONCAT31(uStack_730._1_3_,1);
  *(int *)(*param_5 + 0x20) = (int)param_5[1] - (int)*param_5;
  uStack_738 = 0x800;
  uStack_734 = 0;
  uVar4 = thunk_FUN_1800f9ccc(0x800);
  local_740 = (undefined4)uVar4;
  uStack_73c = (undefined4)((ulonglong)uVar4 >> 0x20);
  local_748 = local_740;
  uStack_744 = uStack_73c;
  uVar4 = FUN_180083d0c(param_1,(longlong *)&local_748,(longlong)&local_718);
  puVar2 = (undefined8 *)CONCAT44(uStack_744,local_748);
  if ((char)uVar4 != '\0') {
    uVar4 = FUN_18007d9cc(param_1,(longlong *)param_5,(longlong)&local_718,'\0');
    if ((char)uVar4 != '\0') {
      uVar1 = *param_5;
      *(int *)(uVar1 + 0x24) = (int)param_5[1] - (int)uVar1;
      iVar3 = FUN_18007a1f0(uVar1,(longlong *)param_5,(longlong)&local_718);
      if (iVar3 != 0) {
        *(int *)(*param_5 + 0x28) = (int)param_5[1] - (int)*param_5;
        FUN_1800ebfb4((longlong *)param_5,puVar2,CONCAT44(uStack_73c,local_740) - (longlong)puVar2);
        FUN_1800ec0e4((longlong *)param_5);
        if (param_7 != (undefined8 *)0x0) {
          *param_7 = local_6f0;
          param_7[1] = uStack_6e8;
          param_7[2] = local_6e0;
          param_7[3] = uStack_6d8;
          param_7[4] = local_6d0;
        }
        uVar5 = 1;
      }
    }
  }
  FUN_1800f9cf0(puVar2);
  return uVar5;
}

