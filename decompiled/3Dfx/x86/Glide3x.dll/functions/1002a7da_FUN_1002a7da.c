/*
 * FUN_1002a7da at 1002a7da
 * int __fastcall FUN_1002a7da(int * param_1, uint * param_2)
 * Address ranges: 1002a7da-1002ab8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_1002a7da(int *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *extraout_EDX;
  int extraout_EDX_00;
  uint *puVar6;
  uint uVar7;
  char local_868 [1024];
  char local_468 [5];
  byte local_463 [6];
  byte local_45d [1013];
  undefined2 local_68 [16];
  undefined2 auStack_48 [24];
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_10 = 0;
  local_14 = 0;
  local_8 = 0;
  local_c = 0;
  uVar2 = FUN_1002a67b(param_1,local_468,local_868,&local_10,&local_14,&local_c);
  if (((((char)uVar2 != '\0') && (iVar3 = FUN_1002a78a(local_468,"3df v",5), (char)iVar3 != '\0'))
      && (iVar3 = FUN_1002a7b1(local_463,(int *)&local_8), iVar3 != 0)) &&
     (((local_463[iVar3] == 0x2e &&
       (iVar4 = FUN_1002a7b1(local_463 + iVar3 + 1,extraout_EDX), iVar4 != 0)) &&
      ((local_463[iVar4 + iVar3 + 1] == 0 &&
       (uVar2 = FUN_1002a67b(param_1,local_468,local_868,&local_10,&local_14,&local_c),
       (char)uVar2 != '\0')))))) {
    local_8 = 0;
    do {
      uVar2 = local_8;
      iVar3 = FUN_1002a78a(local_468,(&PTR_DAT_100560d0)[local_8],-1);
      if ((char)iVar3 != '\0') {
        param_2[5] = (&DAT_10056080)[uVar2];
        if (0xc < uVar2) {
          return 0;
        }
        uVar2 = FUN_1002a67b(param_1,local_468,local_868,&local_10,&local_14,&local_c);
        if ((char)uVar2 == '\0') {
          return 0;
        }
        iVar3 = FUN_1002a78a(local_468,"lod range: ",0xb);
        if ((char)iVar3 == '\0') {
          return 0;
        }
        local_18 = FUN_1002a7b1(local_45d,(int *)&local_8);
        if (local_18 == 0) {
          return 0;
        }
        uVar7 = 1;
        uVar5 = uVar7;
        for (uVar2 = local_8; (uVar2 & 1) == 0; uVar2 = uVar2 >> 1) {
          uVar5 = uVar5 + 1;
        }
        uVar5 = ~-(uint)(uVar2 != 1) & uVar5;
        if (uVar5 == 0) {
          return 0;
        }
        bVar1 = local_45d[local_18];
        param_2[2] = *(uint *)(&DAT_1005455c + uVar5 * 4);
        if (bVar1 != 0x20) {
          return 0;
        }
        iVar3 = FUN_1002a7b1(local_45d + local_18 + 1,(int *)&local_8);
        if (iVar3 == 0) {
          return 0;
        }
        uVar2 = local_8;
        if (local_45d[local_18 + iVar3 + 1] != 0) {
          return 0;
        }
        for (; (uVar2 & 1) == 0; uVar2 = uVar2 >> 1) {
          uVar7 = uVar7 + 1;
        }
        uVar7 = ~-(uint)(uVar2 != 1) & uVar7;
        if (uVar7 == 0) {
          return 0;
        }
        param_2[3] = *(uint *)(&DAT_1005455c + uVar7 * 4);
        uVar2 = FUN_1002a67b(param_1,local_468,local_868,&local_10,&local_14,&local_c);
        if ((char)uVar2 == '\0') {
          return 0;
        }
        iVar3 = FUN_1002a78a(local_468,"aspect ratio: ",0xe);
        if ((char)iVar3 == '\0') {
          return 0;
        }
        uVar2 = 0;
        while (iVar3 = FUN_1002a78a((char *)(local_45d + 3),(&PTR_DAT_100560b4)[uVar2],-1),
              (char)iVar3 == '\0') {
          uVar2 = uVar2 + 1;
          if (6 < uVar2) {
            return 0;
          }
        }
        uVar5 = (&DAT_10056064)[uVar2];
        param_2[4] = uVar5;
        if (6 < uVar2) {
          return 0;
        }
        uVar5 = FUN_100041c9(param_2[3],uVar5);
        uVar2 = param_2[5];
        *param_2 = uVar5 >> 0x10;
        param_2[1] = uVar5 & 0xffff;
        iVar4 = FUN_1000423b(3,param_2[2],param_2[3],extraout_EDX_00,uVar2);
        iVar3 = local_c;
        param_2[0x107] = iVar4 + 7U & 0xfffffff8;
        local_8 = 0;
        if (uVar2 == 1) {
LAB_1002ab1a:
          (**(code **)*param_1)(local_10 + -0x400 + local_c,0,0);
          iVar4 = (**(code **)(*param_1 + 4))(0x50,local_68,&local_8);
          if (iVar4 != 0) {
            return 0;
          }
          if (local_8 != 0x50) {
            return 0;
          }
          uVar2 = 0;
          do {
            *(char *)((int)param_2 + uVar2 + 0x18) = (char)((ushort)local_68[uVar2] >> 8);
            uVar2 = uVar2 + 1;
          } while (uVar2 < 0x10);
          uVar2 = 0;
          do {
            *(ushort *)((int)param_2 + uVar2 * 2 + 0x28) =
                 CONCAT11((char)auStack_48[uVar2],(char)((ushort)auStack_48[uVar2] >> 8));
            uVar2 = uVar2 + 1;
          } while (uVar2 < 0x18);
          local_c = iVar3 + 0x50;
        }
        else {
          if (uVar2 != 5) {
            if (uVar2 == 9) goto LAB_1002ab1a;
            if (uVar2 != 0xe) goto LAB_1002ab81;
          }
          (**(code **)*param_1)(local_10 + -0x400 + local_c,0,0);
          puVar6 = param_2 + 6;
          iVar3 = (**(code **)(*param_1 + 4))(0x400,puVar6,&local_8);
          if (iVar3 != 0) {
            return 0;
          }
          if (local_8 != 0x400) {
            return 0;
          }
          iVar3 = 0;
          iVar4 = 0x100;
          do {
            *(uint *)(iVar3 + (int)puVar6) =
                 ((*(uint *)(iVar3 + (int)puVar6) << 8 | (uint)*(byte *)(iVar3 + 1 + (int)puVar6))
                  << 8 | (uint)*(byte *)(iVar3 + 2 + (int)puVar6)) << 8 |
                 *(uint *)(iVar3 + (int)puVar6) >> 0x18;
            iVar3 = iVar3 + 4;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          local_c = local_c + 0x400;
        }
LAB_1002ab81:
        return local_10 + -0x400 + local_c;
      }
      local_8 = uVar2 + 1;
    } while (local_8 < 0xd);
  }
  return 0;
}

