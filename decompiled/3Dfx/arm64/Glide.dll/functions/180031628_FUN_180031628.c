/*
 * FUN_180031628 at 180031628
 * undefined8 __cdecl FUN_180031628(uint * param_1, longlong * param_2, ulonglong param_3, int param_4, undefined4 param_5, undefined4 param_6, int param_7)
 * Address ranges: 180031628-180031987
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180031628(uint *param_1,longlong *param_2,ulonglong param_3,int param_4,undefined4 param_5,
             undefined4 param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong local_130;
  longlong local_128;
  longlong local_120;
  longlong local_118;
  undefined4 local_110;
  undefined8 local_10c;
  undefined4 local_104;
  undefined8 local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined8 local_ec;
  undefined4 local_e0 [2];
  undefined8 local_d8;
  ulonglong uStack_d0;
  int local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined8 local_bc;
  undefined8 local_b4;
  undefined4 local_a8;
  undefined8 local_a4;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 local_80 [2];
  undefined8 local_78;
  ulonglong uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  
  local_e0[0] = 3;
  uStack_d0 = param_3 & 0xffffffff;
  local_d8 = 0;
  uStack_c4 = 0x10001;
  local_bc = 1;
  local_b4 = 0x100000000;
  local_c8 = param_4;
  local_c0 = param_5;
  lVar3 = FUN_1800485e0(*(longlong *)(param_1 + 0x30) + 0x6d0,(ulonglong)*param_1,local_e0);
  *param_2 = lVar3;
  if (lVar3 != 0) {
    lVar3 = FUN_1800485e0(*(longlong *)(param_1 + 0x30) + 0x6d0,(ulonglong)*param_1,local_e0);
    param_2[1] = lVar3;
    if (lVar3 != 0) {
      uVar1 = FUN_180048f68(*(longlong *)(*(longlong *)(param_1 + 0x32) + 0x1970),2);
      *(uint *)(param_2 + 3) = uVar1;
      if (uVar1 != 0xffffffff) {
        uVar1 = FUN_180048f68(*(longlong *)(*(longlong *)(param_1 + 0x32) + 0x1978),2);
        *(uint *)((longlong)param_2 + 0x1c) = uVar1;
        if (uVar1 != 0xffffffff) {
          *(undefined4 *)((longlong)param_2 + 0x24) = param_6;
          local_a4 = 0x168800000004;
          local_98 = 0xffffffff00000000;
          uStack_90 = 0;
          local_88 = 0;
          local_a8 = param_6;
          FUN_1800498b0(*(longlong *)(*(longlong *)(param_1 + 0x32) + 0x1970),&local_130,
                        *(uint *)(param_2 + 3),0);
          FUN_1800498b0(*(longlong *)(*(longlong *)(param_1 + 0x32) + 0x1970),&local_128,
                        *(uint *)(param_2 + 3),1);
          plVar4 = *(longlong **)
                    (*(longlong *)(param_1 + 0x30) + (ulonglong)*param_1 * 0x20 + 0x6d0);
          (**(code **)(*plVar4 + 0x90))(plVar4,*param_2,&local_a8,local_130);
          plVar4 = *(longlong **)
                    (*(longlong *)(param_1 + 0x30) + (ulonglong)*param_1 * 0x20 + 0x6d0);
          (**(code **)(*plVar4 + 0x90))(plVar4,param_2[1],&local_a8,local_128);
          local_110 = *(undefined4 *)((longlong)param_2 + 0x24);
          local_100 = 0;
          local_104 = 0;
          local_10c = 4;
          FUN_1800498b0(*(longlong *)(*(longlong *)(param_1 + 0x32) + 0x1978),&local_120,
                        *(uint *)((longlong)param_2 + 0x1c),0);
          FUN_1800498b0(*(longlong *)(*(longlong *)(param_1 + 0x32) + 0x1978),&local_118,
                        *(uint *)((longlong)param_2 + 0x1c),1);
          plVar4 = *(longlong **)
                    (*(longlong *)(param_1 + 0x30) + (ulonglong)*param_1 * 0x20 + 0x6d0);
          (**(code **)(*plVar4 + 0xa0))(plVar4,*param_2,&local_110,local_120);
          plVar4 = *(longlong **)
                    (*(longlong *)(param_1 + 0x30) + (ulonglong)*param_1 * 0x20 + 0x6d0);
          (**(code **)(*plVar4 + 0xa0))(plVar4,param_2[1],&local_110,local_118);
          uVar1 = param_7 + 0xffU & 0xffffff00;
          *(uint *)(param_2 + 5) = uVar1;
          local_f0 = 1;
          local_f8 = 0x200000004;
          uStack_70 = (ulonglong)(uVar1 * param_4);
          local_ec = 0;
          local_80[0] = 1;
          local_78 = 0x10000;
          local_68 = 0x1000100000001;
          uStack_60 = 0x100000000;
          local_58 = 0x100000000;
          local_50 = 0;
          plVar4 = *(longlong **)
                    (*(longlong *)(param_1 + 0x30) + (ulonglong)*param_1 * 0x20 + 0x6d0);
          iVar2 = (**(code **)(*plVar4 + 0xd8))
                            (plVar4,&local_f8,0,local_80,0,0,&DAT_180064ba8,param_2 + 2);
          if (-1 < iVar2) {
            return 1;
          }
          uVar1 = *(uint *)((longlong)param_2 + 0x1c);
          if (uVar1 != 0xffffffff) {
            lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x32) + 0x1978);
            EnterCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x28));
            FUN_180048e28(lVar3,uVar1,2);
            LeaveCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x28));
          }
          *(undefined4 *)((longlong)param_2 + 0x1c) = 0xffffffff;
        }
        uVar1 = *(uint *)(param_2 + 3);
        if (uVar1 != 0xffffffff) {
          lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x32) + 0x1970);
          EnterCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x28));
          FUN_180048e28(lVar3,uVar1,2);
          LeaveCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x28));
        }
        *(undefined4 *)(param_2 + 3) = 0xffffffff;
      }
      (**(code **)(*(longlong *)param_2[1] + 0x10))();
      param_2[1] = 0;
    }
    (**(code **)(*(longlong *)*param_2 + 0x10))();
    *param_2 = 0;
  }
  return 0;
}

