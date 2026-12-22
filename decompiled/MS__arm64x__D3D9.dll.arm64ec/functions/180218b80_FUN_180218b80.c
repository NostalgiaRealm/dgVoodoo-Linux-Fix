/*
 * FUN_180218b80 at 180218b80
 * undefined FUN_180218b80(void)
 * Address ranges: 180218b80-180218c2b;180218c40-180218e93;180218e98-180218ed3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180218b80(longlong param_1,undefined8 param_2,undefined4 param_3,ulonglong param_4,
                       longlong param_5)

{
  undefined *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  code *extraout_x11;
  code *extraout_x11_00;
  int local_460 [2];
  ulonglong local_458;
  undefined1 auStack_450 [32];
  ulonglong local_430;
  wchar_t awStack_428 [4];
  wchar_t awStack_420 [4];
  wchar_t awStack_418 [4];
  wchar_t local_410 [496];
  
  uVar3 = FUN_180218b08();
  local_460[0] = 0;
  thunk_FUN_18021d5a8(param_5,local_460);
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  switch(param_3) {
  case 0x401:
    if ((*(longlong *)(param_1 + 0x3b0) == 0) && (param_5 != 0)) {
      if (((uVar3 & 0xff) == 0) &&
         (iVar4 = thunk_FUN_18021d120(param_1 + 0x3c0,param_1 + 0x3c8,0,0), iVar4 != 0)) {
        *(longlong *)(param_1 + 0x3b0) = param_5;
        *(int *)(param_1 + 0x3b8) = local_460[0];
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(param_1 + 0x5dc,param_1 + 0x800,0x20c);
      }
      return (ulonglong)(uVar3 & 0xff) ^ 1;
    }
    break;
  case 0x402:
    if ((*(longlong *)(param_1 + 0x3b0) == param_5) && (*(int *)(param_1 + 0x3b8) == local_460[0]))
    {
      FUN_180218a98(param_1,param_4 == 0);
      return 1;
    }
    break;
  case 0x403:
    if ((*(longlong *)(param_1 + 0x3b0) == param_5) && (*(int *)(param_1 + 0x3b8) == local_460[0]))
    {
      uVar5 = thunk_FUN_18021d148(0x40,0,param_4 & 0xffffffff);
      local_458 = 0;
      uVar6 = thunk_FUN_18021d0bc();
      uVar8 = *(undefined8 *)(param_1 + 0x3c0);
LAB_180218cbc:
      thunk_FUN_18021d134(uVar6,uVar8,uVar5,&local_458,0,0,2);
      thunk_FUN_18021cf04(uVar5);
      return local_458;
    }
    break;
  case 0x404:
    if ((*(longlong *)(param_1 + 0x3b0) == param_5) && (*(int *)(param_1 + 0x3b8) == local_460[0]))
    {
      uVar5 = thunk_FUN_18021d148(0x40,0,param_4 & 0xffffffff);
      local_458 = 0;
      uVar6 = thunk_FUN_18021d0bc();
      uVar8 = *(undefined8 *)(param_1 + 0x3c8);
      goto LAB_180218cbc;
    }
    break;
  case 0x405:
    if ((*(longlong *)(param_1 + 0x3b0) == param_5) && (*(int *)(param_1 + 0x3b8) == local_460[0]))
    {
      FUN_18021bac0(auStack_450,*(undefined8 *)(param_1 + 0x3c8));
      FUN_1801e7e90(param_1 + 0x800,auStack_450);
      FUN_18021bbc0(auStack_450);
      return 1;
    }
    break;
  case 0x406:
    if ((*(longlong *)(param_1 + 0x3b0) == param_5) && (*(int *)(param_1 + 0x3b8) == local_460[0]))
    {
      thunk_FUN_18021cdd8(param_1 + 0x388);
      FUN_1801e58c0(param_1 + 0x5dc,*(undefined8 *)(param_1 + 0x3c0));
      *(undefined1 *)(param_1 + 0x7e9) = 1;
      thunk_FUN_18021cdec(param_1 + 0x388);
      return 1;
    }
    break;
  case 0x407:
    local_430 = local_430 & 0xffffffffffff0000;
    if (*(int *)(param_1 + 0x138) == 0) {
      awStack_428[0] = u__Unknown__inactive__180233690[4];
      awStack_428[1] = u__Unknown__inactive__180233690[5];
      awStack_428[2] = u__Unknown__inactive__180233690[6];
      awStack_428[3] = u__Unknown__inactive__180233690[7];
      local_430._0_2_ = u__Unknown__inactive__180233690[0];
      local_430._2_2_ = u__Unknown__inactive__180233690[1];
      local_430._4_2_ = u__Unknown__inactive__180233690[2];
      local_430._6_2_ = u__Unknown__inactive__180233690[3];
      awStack_418[0] = u__Unknown__inactive__180233690[0xc];
      awStack_418[1] = u__Unknown__inactive__180233690[0xd];
      awStack_418[2] = u__Unknown__inactive__180233690[0xe];
      awStack_418[3] = u__Unknown__inactive__180233690[0xf];
      awStack_420[0] = u__Unknown__inactive__180233690[8];
      awStack_420[1] = u__Unknown__inactive__180233690[9];
      awStack_420[2] = u__Unknown__inactive__180233690[10];
      awStack_420[3] = u__Unknown__inactive__180233690[0xb];
      local_410[0] = u__Unknown__inactive__180233690[0x10];
      local_410[1] = u__Unknown__inactive__180233690[0x11];
      local_410[2] = u__Unknown__inactive__180233690[0x12];
      local_410[3] = u__Unknown__inactive__180233690[0x13];
    }
    else {
      uVar3 = 0;
      do {
        (*(code *)puVar1)();
        cVar2 = (*extraout_x11)();
        if (cVar2 != '\0') break;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0x138));
      uVar6 = (*(code *)puVar1)(0x18021e000);
      (*extraout_x11_00)(uVar6,&local_430,0x200);
    }
    thunk_FUN_18021d7d8(param_2,&local_430);
    return 1;
  default:
    uVar7 = thunk_FUN_18021d594(param_2,param_3,param_4,param_5);
    return uVar7;
  case 0x409:
    if ((*(longlong *)(param_1 + 0x3b0) == param_5) && (*(int *)(param_1 + 0x3b8) == local_460[0]))
    {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(param_1 + 0x3d0,param_1 + 0x5dc,0x20c);
    }
    break;
  case 0x40a:
    return *(ulonglong *)(param_1 + 0x3b0);
  }
  return 0;
}

