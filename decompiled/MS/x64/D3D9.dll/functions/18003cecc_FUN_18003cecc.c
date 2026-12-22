/*
 * FUN_18003cecc at 18003cecc
 * undefined8 __fastcall FUN_18003cecc(longlong param_1, longlong * param_2)
 * Address ranges: 18003cecc-18003d179
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18003cecc(longlong param_1,longlong *param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  LPVOID pvVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 local_res8;
  LPVOID local_fb8;
  LPVOID local_fb0;
  undefined8 local_fa8;
  undefined1 local_fa0;
  undefined4 local_f98;
  undefined4 local_f94;
  undefined4 uStack_f90;
  undefined4 uStack_f8c;
  undefined4 uStack_f88;
  undefined4 uStack_f84;
  undefined4 uStack_f80;
  undefined4 uStack_f7c;
  undefined4 uStack_f78;
  undefined1 local_f68 [72];
  ulonglong local_f20;
  undefined1 *local_f18;
  undefined8 local_f10;
  undefined8 local_f08;
  undefined8 uStack_f00;
  undefined4 local_ef8 [12];
  undefined1 *local_ec8;
  undefined2 local_ec0;
  undefined1 local_ea2 [66];
  undefined4 local_e60;
  undefined4 local_e5c;
  undefined4 local_e58;
  undefined4 local_e48;
  undefined4 local_e44;
  undefined4 local_e40;
  undefined4 local_e3c;
  undefined4 local_e38;
  undefined1 *local_d68;
  undefined1 local_d4d;
  undefined1 local_a88 [608];
  undefined1 local_828 [2048];
  
  lVar2 = *param_2;
  uVar6 = FUN_180063600(param_1,lVar2,(longlong)local_828,*(char *)((longlong)param_2 + 0xc));
  lVar3 = *(longlong *)(param_1 + 0x10);
  lVar10 = (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
  local_res8 = 0;
  if (*(int *)(lVar2 + 4) == 0) {
    plVar4 = *(longlong **)(lVar10 + 0x6b0 + lVar3);
    (**(code **)(*plVar4 + 0x58))
              (plVar4,local_828,uVar6 & 0xffffffff,
               *(undefined8 *)
                (*(longlong *)(param_1 + 0x20) + (ulonglong)*(uint *)(param_2 + 1) * 8),
               *(undefined4 *)
                (*(longlong *)(param_1 + 0x28) + (ulonglong)*(uint *)(param_2 + 1) * 4),&local_res8)
    ;
  }
  else {
    uVar9 = 0;
    for (uVar8 = 0; (uint)uVar8 < *(uint *)(lVar2 + 8); uVar8 = (ulonglong)((uint)uVar8 + 1)) {
      bVar1 = *(byte *)(lVar2 + 0x214 + uVar8);
      uVar9 = uVar9 | (ulonglong)*(byte *)(lVar2 + 0x1a + (ulonglong)bVar1 * 8) <<
                      ((bVar1 & 0xf) << 2);
    }
    local_fa0 = 1;
    local_fa8 = 0x200;
    local_fb8 = (LPVOID)thunk_FUN_1800f9ccc(0x200);
    local_f18 = local_a88;
    uStack_f80 = 0;
    uStack_f7c = 0;
    local_f10 = 0;
    local_f08 = 0;
    uStack_f00 = 0;
    uStack_f90 = 0;
    uStack_f8c = 0;
    uStack_f88 = 0;
    uStack_f84 = 0;
    local_fb0 = local_fb8;
    FUN_1800fa68c((undefined1 *)local_ef8,0,0x470);
    uVar8 = 0;
    do {
      (&DAT_18010fd70)[uVar8] =
           (&DAT_180100a20)[uVar8 >> 4] << 0xc | (&DAT_180100a20)[(uint)uVar8 & 0xf];
      uVar8 = uVar8 + 1;
    } while (uVar8 != 0x100);
    local_d68 = local_f68;
    local_d4d = 1;
    puVar7 = local_ef8;
    local_f20 = uVar9;
    FUN_1800fa68c((undefined1 *)puVar7,0,0x40);
    local_ec8 = local_ea2;
    local_ef8[0] = 0x10040;
    local_ec0 = 0x40;
    local_e3c = 0x110800;
    local_e40 = 0x210800;
    local_e44 = 0x310800;
    local_e48 = 0x410800;
    local_e38 = 0x410802;
    local_e60 = 0x110400;
    local_e5c = 0x410400;
    local_e58 = 0x20000d00;
    FUN_18007d68c(puVar7,(longlong)&local_f18);
    local_f98 = 0x43425844;
    uStack_f84 = 1;
    uStack_f80 = 0;
    uStack_f7c = 1;
    uStack_f78 = 0;
    local_f94 = 0;
    uStack_f90 = 0;
    uStack_f8c = 0;
    uStack_f88 = 0;
    FUN_1800ebfb4((longlong *)&local_fb8,(undefined8 *)&local_f98,0x24);
    *(int *)((longlong)local_fb8 + 0x20) = (int)local_fb0 - (int)local_fb8;
    FUN_18007d9cc((ulonglong)(uint)((int)local_fb0 - (int)local_fb8),(longlong *)&local_fb8,
                  (longlong)&local_f18,'\0');
    FUN_1800ec0e4((longlong *)&local_fb8);
    pvVar5 = local_fb8;
    plVar4 = *(longlong **)(lVar10 + 0x6b0 + lVar3);
    (**(code **)(*plVar4 + 0x58))
              (plVar4,local_828,uVar6 & 0xffffffff,local_fb8,
               (longlong)local_fb0 - (longlong)local_fb8,&local_res8);
    FUN_1800f9cf0(pvVar5);
  }
  return local_res8;
}

