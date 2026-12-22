/*
 * FUN_180057f84 at 180057f84
 * undefined8 __fastcall FUN_180057f84(longlong param_1, uint param_2, longlong * param_3, longlong * param_4, longlong * param_5, undefined8 param_6, ulonglong param_7, undefined8 param_8, uint param_9, uint param_10)
 * Address ranges: 180057f84-180058891
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_180057f84(longlong param_1,uint param_2,longlong *param_3,longlong *param_4,longlong *param_5,
             undefined8 param_6,ulonglong param_7,undefined8 param_8,uint param_9,uint param_10)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  ulonglong *puVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  longlong local_res8;
  undefined4 local_res10 [2];
  longlong *local_res18;
  longlong *local_res20;
  undefined8 in_stack_ffffffffffffff28;
  undefined4 uVar14;
  undefined4 local_b8;
  undefined4 local_b4;
  longlong local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  longlong local_a0;
  undefined8 local_98;
  longlong local_90 [5];
  undefined4 local_68;
  undefined4 local_64;
  
  uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffff28 >> 0x20);
  lVar8 = (ulonglong)param_2 * 0x1b00;
  puVar3 = (undefined1 *)register0x00000020;
  local_res8 = lVar8;
  local_res18 = param_3;
  local_res20 = param_4;
  if (*(char *)(lVar8 + 0x23e0 + param_1) == '\0') {
    puVar3 = (undefined1 *)FUN_180057810(param_1,param_2);
    *(undefined1 *)(lVar8 + 0x23e0 + param_1) = 1;
  }
  if (*(longlong *)(lVar8 + 0x23b8 + param_1) != 0) {
    local_90[3] = 0;
    local_90[4] = 0x4348000043200000;
    local_68 = 0;
    local_90[1] = 0;
    local_90[2] = 0xc8000000a0;
    local_64 = 0x3f800000;
    FUN_18004770c(*(longlong *)(lVar8 + 0x1e48 + param_1),1,(longlong)(local_90 + 3));
    FUN_180047658(*(longlong *)(lVar8 + 0x1e48 + param_1),1,(longlong)(local_90 + 1));
    local_b0 = (ulonglong)*(uint *)(param_4 + 3) + param_4[1];
    local_98 = param_8;
    local_res10[0] = 2;
    FUN_180045c80(*(longlong *)(lVar8 + 0x2270 + param_1),local_90,
                  *(uint *)(lVar8 + 0x23a8 + param_1),0);
    local_b8 = 1;
    local_b4 = 1;
    plVar7 = *(longlong **)((ulonglong)param_2 * 0x20 + 0x6d0 + param_1);
    (**(code **)(*plVar7 + 0xb8))
              (plVar7,1,&local_b0,local_res10,CONCAT44(uVar14,2),&local_98,&local_b8,0);
    uVar4 = FUN_18001a038((longlong *)(param_1 + 0x22b8 + lVar8),(int *)&DAT_180061330);
    *(undefined8 *)(lVar8 + 0x950 + param_1) = uVar4;
    uVar4 = FUN_18001a2ec((longlong *)(param_1 + 0x22a0 + lVar8),(int *)&DAT_1800612c8);
    *(undefined8 *)(lVar8 + 0x968 + param_1) = uVar4;
    uVar4 = FUN_18001a1fc((longlong *)(param_1 + 0x22e8 + lVar8),(uint *)&DAT_180061300);
    *(undefined8 *)(lVar8 + 0x960 + param_1) = uVar4;
    *(undefined4 *)(lVar8 + 0x97c + param_1) = 3;
    *(undefined8 *)(lVar8 + 0x970 + param_1) = *(undefined8 *)(lVar8 + 0x1bb0 + param_1);
    *(undefined8 *)(lVar8 + 0x920 + param_1) = *(undefined8 *)(lVar8 + 0x1ba0 + param_1);
    *(undefined4 *)(lVar8 + 0x980 + param_1) = 1;
    lVar1 = lVar8 + param_1;
    *(undefined8 *)(lVar8 + 0x928 + param_1) = *(undefined8 *)(lVar8 + 0x1a50 + param_1);
    *(undefined4 *)(lVar8 + 0x984 + param_1) = 0x1c;
    FUN_1800468f4(*(longlong *)(lVar8 + 0x1e48 + param_1),*(ulonglong *)(lVar1 + 0x918));
    FUN_180046e0c(*(longlong *)(lVar8 + 0x1e48 + param_1),*(longlong *)(lVar1 + 0x918));
    lVar5 = FUN_180040280(lVar8 + param_1 + 0x2318,(byte *)(lVar1 + 0x918));
    FUN_180046eb8(*(longlong *)(lVar8 + 0x1e48 + param_1),lVar5);
    FUN_180046d7c(*(longlong *)(lVar8 + 0x1e48 + param_1),1,param_4 + 2);
    FUN_180046f04(*(longlong *)(lVar8 + 0x1e48 + param_1),5);
    lVar5 = *local_res18;
    FUN_180047030(*(longlong *)(lVar8 + 0x1e48 + param_1),0,lVar5);
    FUN_180047070(*(longlong *)(lVar8 + 0x1e48 + param_1),1,
                  (ulonglong)*(uint *)(local_res20 + 3) + *local_res20);
    FUN_180045c80(*(longlong *)(lVar8 + 0x2278 + param_1),&local_a0,
                  *(uint *)(lVar8 + 0x23ac + param_1),0);
    FUN_180047488(*(longlong *)(lVar8 + 0x1e48 + param_1),1,&local_a0,1,(longlong *)0x0);
    local_a8 = 0x80;
    local_a4 = 0x10;
    local_b0 = *param_5 + 0x40;
    FUN_180047258(*(longlong *)(lVar8 + 0x1e48 + param_1),0,1,(longlong)&local_b0);
    fVar11 = (float)param_9;
    fVar10 = (float)param_10;
    lVar6 = param_5[1];
    *(undefined4 *)(lVar6 + 0x40) = 0xbf800000;
    *(undefined4 *)(lVar6 + 0x44) = 0x3f800000;
    *(float *)(lVar6 + 0x48) = 0.5 / fVar11;
    *(float *)(lVar6 + 0x4c) = 0.5 / fVar10;
    *(undefined4 *)(lVar6 + 0x50) = 0x3f800000;
    *(undefined4 *)(lVar6 + 0x54) = 0x3f800000;
    fVar13 = (fVar11 + 0.5) / fVar11;
    fVar12 = (fVar10 + 0.5) / fVar10;
    *(float *)(lVar6 + 0x58) = fVar13;
    *(float *)(lVar6 + 0x5c) = 0.5 / fVar10;
    *(undefined4 *)(lVar6 + 0x60) = 0xbf800000;
    *(undefined4 *)(lVar6 + 100) = 0xbf800000;
    *(float *)(lVar6 + 0x68) = 0.5 / fVar11;
    *(float *)(lVar6 + 0x6c) = fVar12;
    *(undefined4 *)(lVar6 + 0x70) = 0x3f800000;
    *(undefined4 *)(lVar6 + 0x74) = 0xbf800000;
    *(float *)(lVar6 + 0x78) = fVar13;
    *(float *)(lVar6 + 0x7c) = fVar12;
    *(undefined4 *)(lVar6 + 0x80) = 0xbf800000;
    *(undefined4 *)(lVar6 + 0x84) = 0x3f800000;
    *(undefined4 *)(lVar6 + 0x88) = 0xc2200000;
    *(undefined4 *)(lVar6 + 0x8c) = 0xc2280000;
    *(undefined4 *)(lVar6 + 0x90) = 0x3f800000;
    *(undefined4 *)(lVar6 + 0x94) = 0x3f800000;
    *(undefined4 *)(lVar6 + 0x98) = 0x43480000;
    *(undefined4 *)(lVar6 + 0x9c) = 0xc2280000;
    *(undefined4 *)(lVar6 + 0xa0) = 0xbf800000;
    *(undefined4 *)(lVar6 + 0xa4) = 0xbf800000;
    *(undefined4 *)(lVar6 + 0xa8) = 0xc2200000;
    *(undefined4 *)(lVar6 + 0xac) = 0x43720000;
    *(undefined4 *)(lVar6 + 0xb0) = 0x3f800000;
    *(undefined4 *)(lVar6 + 0xb4) = 0xbf800000;
    *(undefined4 *)(lVar6 + 0xb8) = 0x43480000;
    *(undefined4 *)(lVar6 + 0xbc) = 0x43720000;
    FUN_180046920(*(longlong *)(lVar8 + 0x1e48 + param_1),*(ulonglong *)(lVar8 + 0x23b0 + param_1),0
                  ,0,4);
    FUN_180046920(*(longlong *)(lVar8 + 0x1e48 + param_1),*(ulonglong *)(lVar8 + 0x23b8 + param_1),0
                  ,0,4);
    FUN_180046920(*(longlong *)(lVar8 + 0x1e48 + param_1),param_7,0,0,0x80);
    FUN_180047a64(*(longlong *)(lVar8 + 0x1e48 + param_1),4,1,0,0);
    FUN_180045c80(*(longlong *)(lVar8 + 0x2278 + param_1),&local_b0,
                  *(uint *)(lVar8 + 0x23ac + param_1),1);
    FUN_180047488(*(longlong *)(lVar8 + 0x1e48 + param_1),1,&local_b0,1,(longlong *)0x0);
    FUN_180047a64(*(longlong *)(lVar8 + 0x1e48 + param_1),4,1,0,0);
    lVar6 = local_res8;
    puVar9 = (ulonglong *)(lVar8 + 0x9b8 + param_1);
    FUN_1800468f4(*(longlong *)(local_res8 + 0x1e48 + param_1),*puVar9);
    FUN_180046e64(*(longlong *)(lVar6 + 0x1e48 + param_1),*puVar9);
    *(undefined8 *)(lVar6 + 0x9c0 + param_1) = *(undefined8 *)(lVar6 + 0x1a28 + param_1);
    plVar7 = (longlong *)(lVar6 + 0x2348 + param_1);
    lVar6 = FUN_180056d5c(plVar7,(longlong *)puVar9);
    FUN_180046eb8(*(longlong *)(local_res8 + 0x1e48 + param_1),lVar6);
    FUN_180047180(*(longlong *)(local_res8 + 0x1e48 + param_1),0,
                  (ulonglong)(uint)((int)local_res20[3] * 2) + *local_res20);
    lVar6 = (**(code **)(**(longlong **)(local_res8 + 0x23c0 + param_1) + 0x58))();
    FUN_1800471c8(*(longlong *)(local_res8 + 0x1e48 + param_1),1,lVar6);
    lVar6 = (**(code **)(**(longlong **)(local_res8 + 0x23d8 + param_1) + 0x58))();
    FUN_1800471c8(*(longlong *)(local_res8 + 0x1e48 + param_1),2,lVar6);
    lVar6 = (**(code **)(**(longlong **)(local_res8 + 0x23c8 + param_1) + 0x58))();
    FUN_180047210(*(longlong *)(local_res8 + 0x1e48 + param_1),3,lVar6);
    FUN_180046920(*(longlong *)(local_res8 + 0x1e48 + param_1),
                  *(ulonglong *)(local_res8 + 0x23b0 + param_1),0,0,0x40);
    FUN_180046920(*(longlong *)(local_res8 + 0x1e48 + param_1),
                  *(ulonglong *)(local_res8 + 0x23d8 + param_1),0,1,0x40);
    FUN_180046920(*(longlong *)(local_res8 + 0x1e48 + param_1),
                  *(ulonglong *)(local_res8 + 0x23c8 + param_1),0,1,0x40);
    FUN_180047b18(*(longlong *)(local_res8 + 0x1e48 + param_1),0x28,0x19,1);
    *(undefined8 *)(local_res8 + 0x9c0 + param_1) = *(undefined8 *)(local_res8 + 0x1a30 + param_1);
    lVar6 = FUN_180056d5c(plVar7,(longlong *)puVar9);
    FUN_180046eb8(*(longlong *)(local_res8 + 0x1e48 + param_1),lVar6);
    FUN_180047b18(*(longlong *)(local_res8 + 0x1e48 + param_1),1,0x19,1);
    *(undefined8 *)(local_res8 + 0x9c0 + param_1) = *(undefined8 *)(local_res8 + 0x1a38 + param_1);
    lVar6 = FUN_180056d5c(plVar7,(longlong *)puVar9);
    lVar2 = local_res8;
    FUN_180046eb8(*(longlong *)(local_res8 + 0x1e48 + param_1),lVar6);
    lVar6 = *(longlong *)(lVar2 + 0x1e48 + param_1);
    FUN_180047b18(lVar6,0x28,0x19,1);
    FUN_18004ff4c(lVar6,lVar8 + 0x900 + param_1,*(ulonglong *)(lVar2 + 0x23d0 + param_1),
                  *(ulonglong *)(lVar2 + 0x23c8 + param_1));
    local_90[3] = 0;
    local_90[4] = 0x4348000043a00000;
    local_68 = 0;
    local_90[1] = 0;
    local_90[2] = 0xc800000140;
    local_64 = 0x3f800000;
    FUN_18004770c(*(longlong *)(lVar2 + 0x1e48 + param_1),1,(longlong)(local_90 + 3));
    FUN_180047658(*(longlong *)(lVar2 + 0x1e48 + param_1),1,(longlong)(local_90 + 1));
    *(undefined8 *)(lVar2 + 0x928 + param_1) = *(undefined8 *)(lVar2 + 0x1b90 + param_1);
    lVar8 = FUN_180040280(lVar8 + param_1 + 0x2318,(byte *)(lVar1 + 0x918));
    FUN_180046eb8(*(longlong *)(lVar2 + 0x1e48 + param_1),lVar8);
    FUN_180046920(*(longlong *)(lVar2 + 0x1e48 + param_1),*(ulonglong *)(lVar2 + 0x23b0 + param_1),0
                  ,0,0x80);
    FUN_180046920(*(longlong *)(lVar2 + 0x1e48 + param_1),*(ulonglong *)(lVar2 + 0x23b8 + param_1),0
                  ,0,4);
    FUN_180045c80(*(longlong *)(lVar2 + 0x2278 + param_1),&local_res8,
                  *(uint *)(lVar2 + 0x23ac + param_1),1);
    FUN_180047488(*(longlong *)(lVar2 + 0x1e48 + param_1),1,&local_res8,1,(longlong *)0x0);
    FUN_180047030(*(longlong *)(lVar2 + 0x1e48 + param_1),0,lVar5);
    FUN_180047070(*(longlong *)(lVar2 + 0x1e48 + param_1),1,
                  (ulonglong)*(uint *)(local_res20 + 3) + *local_res20);
    lVar8 = (**(code **)(**(longlong **)(lVar2 + 0x23c0 + param_1) + 0x58))();
    FUN_1800470b8(*(longlong *)(lVar2 + 0x1e48 + param_1),2,lVar8);
    lVar8 = (**(code **)(**(longlong **)(lVar2 + 0x23d0 + param_1) + 0x58))();
    FUN_1800470b8(*(longlong *)(lVar2 + 0x1e48 + param_1),3,lVar8);
    puVar3 = (undefined1 *)FUN_180047a64(*(longlong *)(lVar2 + 0x1e48 + param_1),4,1,4,0);
  }
  return CONCAT71((int7)((ulonglong)puVar3 >> 8),1);
}

