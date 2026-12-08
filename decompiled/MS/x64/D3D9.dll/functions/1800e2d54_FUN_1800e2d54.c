/*
 * FUN_1800e2d54 at 1800e2d54
 * undefined8 * __fastcall FUN_1800e2d54(longlong param_1, uint param_2, undefined8 param_3, undefined4 param_4, undefined8 param_5, undefined8 param_6, undefined8 param_7, char * param_8, undefined8 param_9)
 * Address ranges: 1800e2d54-1800e2deb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_1800e2d54(longlong param_1,uint param_2,undefined8 param_3,undefined4 param_4,undefined8 param_5
             ,undefined8 param_6,undefined8 param_7,char *param_8,undefined8 param_9)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 in_stack_ffffffffffffffb8;
  undefined8 in_stack_ffffffffffffffc0;
  
  puVar1 = (undefined8 *)FUN_1800fc3ac(3000);
  if ((puVar1 != (undefined8 *)0x0) &&
     (puVar1 = FUN_1800e27b8(puVar1,param_1,param_2,param_3,param_4,param_5,
                             in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0,param_8,param_9),
     puVar1 != (undefined8 *)0x0)) {
    uVar2 = FUN_1800e2dec((longlong)puVar1);
    if ((char)uVar2 != '\0') {
      return puVar1;
    }
    FUN_1800e2930(puVar1);
    FUN_1800fc3d0(puVar1);
  }
  return (undefined8 *)0x0;
}

