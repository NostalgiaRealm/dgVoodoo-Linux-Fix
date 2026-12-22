/*
 * FUN_18004a33c at 18004a33c
 * undefined8 __fastcall FUN_18004a33c(longlong * param_1, longlong param_2, uint * param_3, longlong param_4, longlong * param_5, undefined8 * param_6, int param_7, undefined8 * param_8)
 * Address ranges: 18004a33c-18004a9bc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18004a33c(longlong *param_1,longlong param_2,uint *param_3,longlong param_4,
                       longlong *param_5,undefined8 *param_6,int param_7,undefined8 *param_8)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  uint *puVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong *plVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  int *piVar12;
  int local_res8 [8];
  undefined8 in_stack_fffffffffffffe28;
  undefined4 uVar14;
  undefined8 **ppuVar13;
  undefined8 in_stack_fffffffffffffe30;
  undefined4 uVar16;
  ulonglong uVar15;
  uint local_1a8 [4];
  int local_198;
  int local_194;
  uint local_190;
  int local_18c;
  int local_188;
  int local_184;
  int local_180;
  int local_17c;
  char local_178;
  char local_177;
  longlong local_170;
  longlong lStack_168;
  int local_160;
  undefined4 local_15c;
  undefined8 *local_158;
  undefined8 uStack_150;
  uint *local_148;
  longlong *local_140;
  longlong local_138;
  longlong *local_130;
  int *local_128;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110 [3];
  float local_104;
  undefined4 local_100;
  undefined4 local_fc;
  uint local_f8;
  uint local_f4;
  int local_e8;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  uint local_a8;
  uint local_a4;
  uint local_78;
  uint local_74;
  
  plVar8 = param_5;
  uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffffe28 >> 0x20);
  uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffffe30 >> 0x20);
  uVar1 = *(uint *)(param_2 + 0x10);
  (**(code **)(*param_5 + 0x50))(param_5,&local_a8);
  (**(code **)(**(longlong **)(param_2 + 0xd78) + 0x50))(*(longlong **)(param_2 + 0xd78),&local_f8);
  iVar3 = param_7;
  uVar15 = CONCAT44(uVar16,local_a4);
  uVar6 = CONCAT44(uVar14,local_a8);
  plVar7 = param_1;
  puVar4 = FUN_18004cd74((longlong)param_1,local_1a8,param_2,(int *)param_3,local_a8,local_a4,
                         local_f8,local_f4,param_7,local_e8);
  if (((local_1a8[0] == 0) && (local_178 == '\0')) && (local_177 == '\0')) {
    uVar6 = (ulonglong)puVar4 & 0xffffffffffffff00;
  }
  else {
    if (param_4 != 0) {
      plVar7 = (longlong *)param_1[(ulonglong)uVar1 * 0x318 + 0xd7];
      uVar15 = CONCAT44((int)(uVar15 >> 0x20),iVar3);
      (**(code **)(*plVar7 + 0x1c8))(plVar7,plVar8,0,param_4,uVar6 & 0xffffffff00000000,uVar15);
    }
    piVar12 = (int *)param_6;
    if (*(int *)(param_2 + 0x2c) == 7) {
      plVar7 = param_1;
      uVar5 = FUN_18005a304((longlong)param_1,*(uint *)(param_2 + 0x10),param_6,(ulonglong)local_a8,
                            local_a4);
      if ((char)uVar5 != '\0') {
        piVar12 = (int *)param_1[(ulonglong)uVar1 * 0x318 + 0x3e3];
        plVar8 = (longlong *)param_1[(ulonglong)uVar1 * 0x318 + 0x3e1];
      }
    }
    if (local_178 != '\0') {
      plVar7 = (longlong *)param_1[(ulonglong)uVar1 * 0x318 + 0xd7];
      local_158 = (undefined8 *)0x0;
      uStack_150 = 0;
      (**(code **)(*plVar7 + 400))(plVar7,*(undefined8 *)(param_2 + 0xd80),&local_158);
    }
    if (*(int *)(param_2 + 0x2c) != 7) {
      local_148 = local_1a8;
      local_140 = param_1 + (ulonglong)uVar1 * 0x318 + 0xd6;
      local_120 = 0.0;
      plVar7 = param_1;
      local_138 = param_2;
      local_130 = plVar8;
      local_128 = piVar12;
      FUN_18004d2d0(param_1,local_1a8,param_2,&local_148);
      piVar12 = local_128;
      plVar8 = local_130;
    }
    uVar10 = (ulonglong)local_f4;
    uVar6 = FUN_18004cfb0(plVar7,(int *)local_1a8,local_f8,local_f4);
    if ((char)uVar6 == '\0') {
      FUN_18004baac((longlong)param_1,(ulonglong)*(uint *)(param_2 + 0x10),(int *)&DAT_180061030,
                    uVar10,-1);
      uVar5 = 0;
      FUN_18004bb20((longlong)param_1,(ulonglong)*(uint *)(param_2 + 0x10),(int *)&DAT_180061198,0);
      FUN_18004bca4((longlong)param_1,(ulonglong)*(uint *)(param_2 + 0x10),(uint *)&DAT_180061170);
      plVar7 = param_1 + (ulonglong)uVar1 * 0x318 + 0x1d3;
      local_res8[0] = 0x10;
      param_5._0_4_ = 0;
      FUN_18004bec8((longlong)param_1,(ulonglong)*(uint *)(param_2 + 0x10),0,uVar5,plVar7,local_res8
                    ,(int *)&param_5);
      FUN_18004bf78((longlong)param_1,(ulonglong)*(uint *)(param_2 + 0x10),0,0);
      uVar11 = 4;
      uVar5 = 0;
      iVar3 = (**(code **)(*(longlong *)param_1[(ulonglong)uVar1 * 0x318 + 0xd7] + 0x70))
                        ((longlong *)param_1[(ulonglong)uVar1 * 0x318 + 0xd7],
                         param_1[(ulonglong)uVar1 * 0x318 + 0x1d5],0,4,
                         (ulonglong)plVar7 & 0xffffffff00000000,&local_158);
      if (-1 < iVar3) {
        FUN_18004d198((longlong)param_1,param_2,uVar5,uVar11,local_f8,local_f4,*param_3,param_3[1],
                      param_3[2],(float *)(param_1 + (ulonglong)uVar1 * 0x318 + 0x1d6));
        FUN_18005dd90(local_158,param_1 + (ulonglong)uVar1 * 0x318 + 0x1d6,0x1040);
        (**(code **)(*(longlong *)param_1[(ulonglong)uVar1 * 0x318 + 0xd7] + 0x78))
                  ((longlong *)param_1[(ulonglong)uVar1 * 0x318 + 0xd7],
                   param_1[(ulonglong)uVar1 * 0x318 + 0x1d5],0);
      }
      FUN_18004bfe4((longlong)param_1,(ulonglong)*(uint *)(param_2 + 0x10),5,
                    param_1[(ulonglong)uVar1 * 0x318 + 0x1d0],
                    param_1[(ulonglong)uVar1 * 0x318 + 0x1ce],
                    param_1[(ulonglong)uVar1 * 0x318 +
                            (ulonglong)(byte)(&DAT_180061240)[local_1a8[0]] + 0x1a3]);
      (**(code **)(*(longlong *)param_1[(ulonglong)uVar1 * 0x318 + 0xd7] + 0x80))
                ((longlong *)param_1[(ulonglong)uVar1 * 0x318 + 0xd7],2,1,
                 param_1 + (ulonglong)uVar1 * 0x318 + 0x1d5);
      (**(code **)(*(longlong *)param_1[(ulonglong)uVar1 * 0x318 + 0xd7] + 0x38))
                ((longlong *)param_1[(ulonglong)uVar1 * 0x318 + 0xd7],2,1,
                 param_1 + (ulonglong)uVar1 * 0x318 + 0x1d5);
      local_110[0] = 0.0;
      local_110[1] = 0.0;
      local_100 = 0;
      local_110[2] = (float)local_f8;
      local_fc = 0x3f800000;
      local_104 = (float)local_f4;
      FUN_18004bd0c((longlong)param_1,(ulonglong)*(uint *)(param_2 + 0x10),local_110);
      local_c8 = *(undefined8 *)(param_2 + 0xd80);
      local_c0 = 0;
      uStack_b8 = 0;
      local_b0 = 0;
      FUN_18004c0e0((longlong)param_1,(ulonglong)*(uint *)(param_2 + 0x10),4,(longlong)&local_c8,0);
      ppuVar13 = &local_158;
      uVar5 = 2;
      uStack_150 = 0;
      local_158 = (undefined8 *)piVar12;
      FUN_18004be28((longlong)param_1,(ulonglong)*(uint *)(param_2 + 0x10),0,2,(longlong)ppuVar13);
      if ((&DAT_180061280)[local_1a8[0]] == '\0') {
        local_78 = 0;
        local_74 = local_78;
      }
      else {
        ppuVar13 = (undefined8 **)(param_1 + (ulonglong)uVar1 * 0x318 + 0x1d2);
        FUN_18004bdd4((longlong)param_1,(ulonglong)*(uint *)(param_2 + 0x10),1,uVar5,
                      (longlong *)ppuVar13);
        (**(code **)(*plVar8 + 0x50))(plVar8,&local_78);
      }
      uVar9 = *(uint *)(param_1 + (ulonglong)uVar1 * 0x318 + 0x1d4);
      lVar2 = param_1[(ulonglong)uVar1 * 0x318 + 0x1d3];
      plVar8 = (longlong *)param_1[(ulonglong)uVar1 * 0x318 + 0xd7];
      if (0x400 < uVar9 + 4) {
        uVar9 = 0;
      }
      *(uint *)(param_1 + (ulonglong)uVar1 * 0x318 + 0x1d4) = uVar9 + 4;
      iVar3 = (**(code **)(*plVar8 + 0x70))
                        (plVar8,lVar2,0,(uVar9 != 0) + '\x04',
                         (ulonglong)ppuVar13 & 0xffffffff00000000,&local_170);
      if (-1 < iVar3) {
        FUN_18004d4ec(plVar8,param_2,(longlong)local_1a8,
                      (float *)((ulonglong)uVar9 * 0x10 + local_170),local_78,local_74);
        (**(code **)(*(longlong *)param_1[(ulonglong)uVar1 * 0x318 + 0xd7] + 0x78))
                  ((longlong *)param_1[(ulonglong)uVar1 * 0x318 + 0xd7],
                   param_1[(ulonglong)uVar1 * 0x318 + 0x1d3],0);
      }
      (**(code **)(*(longlong *)param_1[(ulonglong)uVar1 * 0x318 + 0xd7] + 0x68))
                ((longlong *)param_1[(ulonglong)uVar1 * 0x318 + 0xd7],4);
    }
    else {
      local_160 = local_18c;
      lStack_168 = (ulonglong)local_190 << 0x20;
      local_15c = 1;
      (**(code **)(*(longlong *)param_1[(ulonglong)uVar1 * 0x318 + 0xd7] + 0x170))
                ((longlong *)param_1[(ulonglong)uVar1 * 0x318 + 0xd7],
                 *(undefined8 *)(param_2 + 0xd78),0,local_188,local_184,uVar15 & 0xffffffff00000000,
                 plVar8,0,&local_170);
    }
    local_170 = 0;
    lStack_168 = 0;
    uVar5 = FUN_18004be28((longlong)param_1,(ulonglong)*(uint *)(param_2 + 0x10),0,2,
                          (longlong)&local_170);
    if (param_8 != (undefined8 *)0x0) {
      local_120 = (float)(uint)((local_180 - local_188) * *(int *)(param_2 + 0x20)) /
                  (float)(int)(local_190 - local_198);
      local_148 = *(uint **)(param_2 + 0xd78);
      local_140 = *(longlong **)(param_2 + 0xd80);
      local_11c = (float)(uint)((local_17c - local_184) * *(int *)(param_2 + 0x24)) /
                  (float)(local_18c - local_194);
      local_128 = &local_188;
      local_118 = (float)local_188 - (float)local_198 * local_120;
      local_114 = (float)local_184 - (float)local_194 * local_11c;
      uVar5 = (**(code **)*param_8)(param_8,&local_148);
    }
    uVar6 = CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
  }
  return uVar6;
}

