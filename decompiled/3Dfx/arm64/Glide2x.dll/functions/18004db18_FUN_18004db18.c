/*
 * FUN_18004db18 at 18004db18
 * undefined8 __cdecl FUN_18004db18(longlong * param_1, longlong param_2, uint * param_3, longlong param_4, longlong * param_5, int * param_6, int param_7, undefined8 * param_8)
 * Address ranges: 18004db18-18004e08f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_18004db18(longlong *param_1,longlong param_2,uint *param_3,longlong param_4,longlong *param_5,
             int *param_6,int param_7,undefined8 *param_8)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  uint *puVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined4 uVar8;
  int *local_1c0;
  undefined8 uStack_1b8;
  uint local_1b0 [4];
  int local_1a0;
  int iStack_19c;
  int local_198;
  int iStack_194;
  int local_190;
  int iStack_18c;
  int local_188;
  int iStack_184;
  char local_180;
  char local_17f;
  int local_178 [2];
  uint *local_170;
  int local_168;
  int iStack_164;
  undefined4 local_160;
  int iStack_15c;
  int local_158;
  undefined4 uStack_154;
  uint *local_150;
  longlong *plStack_148;
  longlong local_140;
  longlong *local_138;
  int *local_130;
  float local_128;
  float fStack_124;
  float local_120;
  float fStack_11c;
  uint local_118;
  uint uStack_114;
  int local_108;
  float local_e8 [3];
  float fStack_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  uint local_b0;
  uint uStack_ac;
  uint local_80;
  uint uStack_7c;
  
  uVar1 = *(uint *)(param_2 + 0x10);
  local_170 = param_3;
  (**(code **)(*param_5 + 0x50))(param_5,&local_b0);
  (**(code **)(**(longlong **)(param_2 + 0xd78) + 0x50))(*(longlong **)(param_2 + 0xd78),&local_118)
  ;
  puVar4 = FUN_180050468((longlong)param_1,local_1b0,param_2,(int *)local_170,local_b0,uStack_ac,
                         local_118,uStack_114,param_7,local_108);
  if (((local_1b0[0] == 0) && (local_180 == '\0')) && (local_17f == '\0')) {
    uVar5 = 0;
  }
  else {
    uVar2 = (ulonglong)uVar1;
    if (param_4 != 0) {
      puVar4 = (uint *)(**(code **)(*(longlong *)param_1[uVar2 * 0x318 + 0xd7] + 0x1c8))
                                 ((longlong *)param_1[uVar2 * 0x318 + 0xd7],param_5,0,param_4,0,
                                  param_7);
    }
    if (*(int *)(param_2 + 0x2c) == 7) {
      puVar4 = (uint *)FUN_18005e0c8((ulonglong)param_1,(ulonglong)*(uint *)(param_2 + 0x10),param_6
                                     ,(ulonglong)local_b0,uStack_ac);
      if (((ulonglong)puVar4 & 1) != 0) {
        param_6 = (int *)param_1[uVar2 * 0x318 + 0x3e3];
        param_5 = (longlong *)param_1[uVar2 * 0x318 + 0x3e1];
      }
    }
    if (local_180 != '\0') {
      local_1c0 = (int *)0x0;
      uStack_1b8 = 0;
      puVar4 = (uint *)(**(code **)(*(longlong *)param_1[uVar2 * 0x318 + 0xd7] + 400))
                                 ((longlong *)param_1[uVar2 * 0x318 + 0xd7],
                                  *(undefined8 *)(param_2 + 0xd80),&local_1c0);
    }
    if (*(int *)(param_2 + 0x2c) != 7) {
      plStack_148 = param_1 + uVar2 * 0x318 + 0xd6;
      local_150 = local_1b0;
      local_128 = 0.0;
      local_140 = param_2;
      local_138 = param_5;
      local_130 = param_6;
      puVar4 = (uint *)FUN_180050b00(param_1,local_1b0,param_2,&local_150);
      param_6 = local_130;
      param_5 = local_138;
    }
    uVar7 = (ulonglong)uStack_114;
    uVar6 = FUN_180050808(puVar4,(int *)local_1b0,local_118,uStack_114);
    if ((uVar6 & 1) == 0) {
      FUN_18004edd0((longlong)param_1,(ulonglong)*(uint *)(param_2 + 0x10),(int *)&DAT_180062fe0,
                    uVar7,-1);
      uVar5 = 0;
      FUN_18004f078((longlong)param_1,(ulonglong)*(uint *)(param_2 + 0x10),(int *)&DAT_180063150,0);
      FUN_18004f340((ulonglong)param_1,(ulonglong)*(uint *)(param_2 + 0x10),(uint *)&DAT_180063128);
      local_178[0] = 0;
      local_178[1] = 0x10;
      FUN_18004f9a0((longlong)param_1,*(uint *)(param_2 + 0x10),0,uVar5,
                    param_1 + uVar2 * 0x318 + 0x1d3,local_178 + 1,local_178);
      FUN_18004fa30((longlong)param_1,*(uint *)(param_2 + 0x10),0,0);
      uVar5 = 4;
      iVar3 = (**(code **)(*(longlong *)param_1[uVar2 * 0x318 + 0xd7] + 0x70))
                        ((longlong *)param_1[uVar2 * 0x318 + 0xd7],param_1[uVar2 * 0x318 + 0x1d5],0,
                         4,0,&local_1c0);
      if (-1 < iVar3) {
        FUN_1800509e8((longlong)param_1,param_2,local_170,uVar5,local_118,uStack_114,*local_170,
                      local_170[1],local_170[2],(float *)(param_1 + uVar2 * 0x318 + 0x1d6));
        thunk_FUN_180001270((undefined8 *)local_1c0,param_1 + uVar2 * 0x318 + 0x1d6,0x1040);
        (**(code **)(*(longlong *)param_1[uVar2 * 0x318 + 0xd7] + 0x78))
                  ((longlong *)param_1[uVar2 * 0x318 + 0xd7],param_1[uVar2 * 0x318 + 0x1d5],0);
      }
      FUN_18004fa88((longlong)param_1,(ulonglong)*(uint *)(param_2 + 0x10),5,
                    param_1[uVar2 * 0x318 + 0x1d0],param_1[uVar2 * 0x318 + 0x1ce],
                    param_1[uVar2 * 0x318 + (ulonglong)(byte)(&DAT_1800631f8)[local_1b0[0]] + 0x1a3]
                   );
      (**(code **)(*(longlong *)param_1[uVar2 * 0x318 + 0xd7] + 0x80))
                ((longlong *)param_1[uVar2 * 0x318 + 0xd7],2,1,param_1 + uVar2 * 0x318 + 0x1d5);
      (**(code **)(*(longlong *)param_1[uVar2 * 0x318 + 0xd7] + 0x38))
                ((longlong *)param_1[uVar2 * 0x318 + 0xd7],2,1,param_1 + uVar2 * 0x318 + 0x1d5);
      local_e8[0] = 0.0;
      local_e8[1] = 0.0;
      local_d8 = 0;
      fStack_dc = (float)uStack_114;
      local_e8[2] = (float)local_118;
      local_d4 = 0x3f800000;
      FUN_18004f828((longlong)param_1,(ulonglong)*(uint *)(param_2 + 0x10),local_e8);
      local_d0 = *(undefined8 *)(param_2 + 0xd80);
      local_c0 = 0;
      uStack_b8 = 0;
      uStack_c8 = 0;
      FUN_18004fba0((longlong)param_1,(ulonglong)*(uint *)(param_2 + 0x10),4,(longlong)&local_d0,0);
      uVar5 = 2;
      uStack_1b8 = 0;
      local_1c0 = param_6;
      FUN_18004f920((longlong)param_1,(ulonglong)*(uint *)(param_2 + 0x10),0,2,(longlong)&local_1c0)
      ;
      if ((&DAT_180063238)[local_1b0[0]] == '\0') {
        local_80 = 0;
        uStack_7c = 0;
      }
      else {
        FUN_18004f8d8((longlong)param_1,*(uint *)(param_2 + 0x10),1,uVar5,
                      param_1 + uVar2 * 0x318 + 0x1d2);
        (**(code **)(*param_5 + 0x50))(param_5,&local_80);
      }
      uVar1 = 0;
      if (*(uint *)(param_1 + uVar2 * 0x318 + 0x1d4) + 4 < 0x401) {
        uVar1 = *(uint *)(param_1 + uVar2 * 0x318 + 0x1d4);
      }
      *(uint *)(param_1 + uVar2 * 0x318 + 0x1d4) = uVar1 + 4;
      uVar8 = 4;
      if (uVar1 != 0) {
        uVar8 = 5;
      }
      uVar5 = (**(code **)(*(longlong *)param_1[uVar2 * 0x318 + 0xd7] + 0x70))
                        ((longlong *)param_1[uVar2 * 0x318 + 0xd7],param_1[uVar2 * 0x318 + 0x1d3],0,
                         uVar8,0,&local_168);
      if (-1 < (int)uVar5) {
        FUN_180050d28(uVar5,param_2,(longlong)local_1b0,
                      (float *)(CONCAT44(iStack_164,local_168) + (ulonglong)uVar1 * 0x10),local_80,
                      uStack_7c);
        (**(code **)(*(longlong *)param_1[uVar2 * 0x318 + 0xd7] + 0x78))
                  ((longlong *)param_1[uVar2 * 0x318 + 0xd7],param_1[uVar2 * 0x318 + 0x1d3],0);
      }
      (**(code **)(*(longlong *)param_1[uVar2 * 0x318 + 0xd7] + 0x68))
                ((longlong *)param_1[uVar2 * 0x318 + 0xd7],4,uVar1);
    }
    else {
      local_168 = local_1a0;
      iStack_164 = iStack_19c;
      local_160 = 0;
      iStack_15c = local_198;
      local_158 = iStack_194;
      uStack_154 = 1;
      (**(code **)(*(longlong *)param_1[uVar2 * 0x318 + 0xd7] + 0x170))
                ((longlong *)param_1[uVar2 * 0x318 + 0xd7],*(undefined8 *)(param_2 + 0xd78),0,
                 local_190,iStack_18c,0,param_5,0,&local_168);
    }
    local_1c0 = (int *)0x0;
    uStack_1b8 = 0;
    FUN_18004f920((longlong)param_1,(ulonglong)*(uint *)(param_2 + 0x10),0,2,(longlong)&local_1c0);
    if (param_8 != (undefined8 *)0x0) {
      local_128 = (float)(uint)((local_188 - local_190) * *(int *)(param_2 + 0x20)) /
                  (float)(local_198 - local_1a0);
      local_150 = *(uint **)(param_2 + 0xd78);
      plStack_148 = *(longlong **)(param_2 + 0xd80);
      fStack_124 = (float)(uint)((iStack_184 - iStack_18c) * *(int *)(param_2 + 0x24)) /
                   (float)(iStack_194 - iStack_19c);
      local_130 = &local_190;
      local_120 = (float)local_190 - (float)local_1a0 * local_128;
      fStack_11c = (float)iStack_18c - (float)iStack_19c * fStack_124;
      (**(code **)*param_8)(param_8,&local_150);
    }
    uVar5 = 1;
  }
  return uVar5;
}

